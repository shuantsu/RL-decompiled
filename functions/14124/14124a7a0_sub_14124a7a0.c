/* sub_14124a7a0 @ 0x14124a7a0
 * 303 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a7b8 __chkstk
 *   0x14124a7db sub_141249050
 *   0x14124a814 sub_1411ecbf0
 *   0x14124a821 sub_1411eccf0
 *   0x14124a82e sub_1411eccb0
 *   0x14124a871 sub_1411ec540
 *   0x14124a886 sub_1411ec790
 *   0x14124a892 (indirect)
 *   0x14124a8a5 sub_1411eccb0
 *   0x14124a8ae sub_1411eccb0
 *   0x14124a8be sub_141264360
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124a7a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a7a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[112];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a7a0_0) == 201, "");

struct s_14124a7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a7a0_32) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a7a0_33) == 40, "");

// 0x14124a7a0 sub_14124a7a0 (303 bytes)
// likely: the result (heuristic)
int32_t sub_14124a7a0(struct s_14124a7a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14124a7a0_32 *v1;
    uint32_t v2, v4, v7;
    int32_t v3, v5, v6, v9;
    struct s_14124a7a0_33 *v8;

    __chkstk();
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_14124a7a0_32 *)sub_141249050(a1->f0x50_64);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411ecbf0() == 0) {
            return 0xffffffff;
        }
        if ((uint32_t)sub_1411eccf0(a1->f0x8_64) == 0) {
            sub_1411eccb0(v1->f0x20_64);
            return 0xffffffff;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x20_32;
    if (v3 < 2 || (a1->f0xc8_8 & 1) == 0) {
        v4 = 0;
    } else {
        v4 = a2 != 0;
    }
    v5 = v3 - 1;
    a1->f0x20_32 = v5;
    if (v5 <= 0) {
        a1->f0x0_32 = a1->f0x0_32 & 0xfffffffd;
        if (a3 != 0 && v1 != NULL) {
            v6 = (uint32_t)sub_1411ec540(v1->f0x10_64);
            if (v6 >= 1) {
                v7 = 0;
                do {
                    v8 = (struct s_14124a7a0_33 *)sub_1411ec790(v1->f0x10_64, v7);
                    ((fn_t)v8->f0x10_64)(a1, v8->f0x20_64) /* likely */;
                    v9 = v7 + 1;
                    v7 = v9;
                } while ((int32_t)v7 < v6);
            }
        }
    }
    if (v2 != 0) {
        sub_1411eccb0(a1->f0x8_64);
        sub_1411eccb0(v1->f0x20_64);
    }
    if (v4 != 0) {
        sub_141264360(a1, 1) /* likely */;
    }
    return v5;
}
