/* sub_14126f720 @ 0x14126f720
 * source (likely, from 1 reporter call): crypto\bn\bn_add.c:139
 * contains code of (likely; no name: none is this function's alone): BN_usub (crypto\bn\bn_add.c:139)
 * 288 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f73a __chkstk
 *   0x14126f758 sub_1411f1920
 *   0x14126f770 sub_1411f1a40
 *   0x14126f77f sub_1411f1b40
 *   0x14126f78d sub_141215150
 *   0x14126f7af sub_14129ffe0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95b28 "BN_usub"
 *   0x141f95b30 "crypto\\bn\\bn_add.c"
 * interface:
 *   signature: i32@rax sub_14126f720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126f720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f720_1) == 12, "");

struct s_14126f720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f720_2) == 12, "");

struct s_14126f720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f720_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x14126f720 sub_14126f720 (288 bytes)
// likely: the result (heuristic)
int32_t sub_14126f720(struct s_14126f720_0 *a1, struct s_14126f720_1 *a2, struct s_14126f720_2 *a3)
{
    uint32_t v1, v10, v12, v13;
    int32_t v2, v3;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v11;

    __chkstk();
    v1 = a2->f0x8_32;
    v2 = a3->f0x8_32;
    v3 = v1 - v2;
    if (v3 > -1) {
        if (sub_141215150(a1, v1) == 0) {
            return 0;
        }
        v4 = (void *)a2->f0x0_64;
        v5 = (void *)a1->f0x0_64;
        v6 = sub_14129ffe0(v5, v4, a3->f0x0_64, (uint32_t)v2);
        v7 = (int64_t)v2 << 3;
        v8 = v5 + v7;
        if (v1 != (uint32_t)v2) {
            v9 = v4 + v7;
            v10 = v3;
            do {
                v11 = *(uint64_u *)v9;
                *(uint64_u *)v8 = v11 - v6;
                v8 = v8 + 8;
                v9 = v9 + 8;
                v6 = v6 & (v11 == 0);
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        if (v1 == 0) {
            v12 = v1;
        } else {
            v12 = v1;
            for (;;) {
                v8 = v8 - 8;
                if (*(uint64_u *)v8 != 0) break;
                v13 = v12 - 1;
                if (v12 == 1) {
                    v12 = v13;
                    break;
                }
                v12 = v13;
            }
        }
        a1->f0x8_32 = v12;
        a1->f0x10_32 = 0;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_add.c", 139, "BN_usub");
    sub_1411f1b40(3, 100, 0) /* likely */;
    return 0;
}
