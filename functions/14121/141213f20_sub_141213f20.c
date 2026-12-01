/* sub_141213f20 @ 0x141213f20
 * source (likely, from 3 reporter calls): crypto\bn\bn_lib.c:205-221
 * 126 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213f2b __chkstk
 *   0x141213f5e sub_1411ee570
 *   0x141213f6b sub_1411e1820
 *   0x141213f7e sub_14000b700
 *   0x141213f93 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f844b8 "crypto\\bn\\bn_lib.c"
 * interface:
 *   signature: void sub_141213f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213f20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411eec60_0 * */
            uint8_t _pad_0x8[4];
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
_Static_assert(sizeof(struct s_141213f20_0) == 24, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141213f20 sub_141213f20 (126 bytes)
// likely: that there is no result (heuristic)
void sub_141213f20(struct s_141213f20_0 *a1)
{
    struct s_1411eec60_0 *v1;
    uint8_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (struct s_1411eec60_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x14_32;
        if ((v2 & 2) == 0) {
            v3 = (int64_t)(int32_t)a1->f0xc_32 << 3;
            if ((v2 & 8) == 0) {
                sub_1411e1820(v1, v3, "crypto\\bn\\bn_lib.c", 207) /* likely */;
            } else {
                sub_1411ee570(v1, v3, "crypto\\bn\\bn_lib.c", 205) /* likely */;
            }
        }
    }
    if ((a1->f0x14_8 & 1) != 0) {
        sub_14000b700(a1, 24);
        sub_1411e1720();
    }
    return;
}
