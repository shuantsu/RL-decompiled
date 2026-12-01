/* sub_141215000 @ 0x141215000
 * source (likely, from 5 reporter calls): crypto\bn\bn_lib.c:205-279
 * contains code of (likely; no name: none is this function's alone): bn_expand_internal (crypto\bn\bn_lib.c)
 * 298 bytes, 19 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215010 __chkstk
 *   0x141215064 sub_1411ee7c0
 *   0x141215071 sub_1411e1a00
 *   0x141215088 sub_1411f1920
 *   0x14121509d sub_1411f1a40
 *   0x1412150ab sub_1411f1b40
 *   0x1412150d7 memcpy (import)
 *   0x1412150ff sub_1411ee570
 *   0x14121510c sub_1411e1820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f844b8 "crypto\\bn\\bn_lib.c"
 *   0x141f844d8 "bn_expand_internal"
 * interface:
 *   signature: i64@rax sub_141215000(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141215000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411eec60_0 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215000_0) == 24, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141215000 sub_141215000 (298 bytes)
// likely: the result (heuristic)
struct s_141215000_0 *sub_141215000(struct s_141215000_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2, v6;
    struct s_1411eec60_0 *v3, *v5;
    int32_t v4;
    uint32_t v7, v8;

    __chkstk();
    if (a2 <= (int32_t)a1->f0xc_32) {
        return a1;
    }
    if (a2 < 8388608) {
        v1 = a1->f0x14_32;
        if ((v1 & 2) == 0) {
            v2 = (int64_t)a2 << 3;
            if ((v1 & 8) == 0) {
                v3 = (struct s_1411eec60_0 *)sub_1411e1a00(v2);
            } else {
                v3 = (struct s_1411eec60_0 *)sub_1411ee7c0(v2, "crypto\\bn\\bn_lib.c") /* likely */;
            }
            if (v3 != NULL) {
                v4 = a1->f0x8_32;
                if (v4 >= 1) {
                    memcpy(v3, a1->f0x0_64, (int64_t)v4 << 3) /* likely */;
                }
                v5 = (struct s_1411eec60_0 *)a1->f0x0_64;
                if (v5 != NULL) {
                    v6 = (int64_t)(int32_t)a1->f0xc_32 << 3;
                    if ((a1->f0x14_8 & 8) == 0) {
                        sub_1411e1820(v5, v6, "crypto\\bn\\bn_lib.c", 207) /* likely */;
                    } else {
                        sub_1411ee570(v5, v6, "crypto\\bn\\bn_lib.c", 205) /* likely */;
                    }
                }
                a1->f0x0_64 = (uint64_t)v3;
                a1->f0xc_32 = a2;
                return a1;
            }
            v7 = 283;
            v8 = 0xc0100;
        } else {
            v7 = 275;
            v8 = 105;
        }
    } else {
        v7 = 271;
        v8 = 114;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_lib.c", v7, "bn_expand_internal");
    sub_1411f1b40(3, v8, 0) /* likely */;
    return NULL;
}
