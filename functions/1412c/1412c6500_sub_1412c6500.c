/* sub_1412c6500 @ 0x1412c6500
 * 405 bytes, 21 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c6522 __chkstk
 *   0x1412c653e sub_141226350
 *   0x1412c654b sub_141226350
 *   0x1412c6583 sub_141213fa0
 *   0x1412c6594 sub_141213fa0
 *   0x1412c65ae sub_14126f2b0
 *   0x1412c65c5 sub_14126f3c0
 *   0x1412c65cd sub_14126f0e0
 *   0x1412c65da sub_14126f0e0
 *   0x1412c65e7 sub_14126f0e0
 *   0x1412c65f2 sub_14126f0e0
 *   0x1412c6619 EC_POINT_get_affine_coordinates
 *   0x1412c6633 EC_POINT_get_affine_coordinates
 *   0x1412c6644 sub_141213fa0
 *   0x1412c6655 sub_141213fa0
 *   0x1412c6668 sub_14126efa0
 *   0x1412c6670 sub_14126f020
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c6500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226110_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c6500_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
    uint64_t f0x18_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6500_2) == 44, "");

struct s_1412c6500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_0 * */
    uint64_t f0x18_64; /* struct s_141213fa0_0 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6500_1) == 44, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c6500 sub_1412c6500 (405 bytes)
// likely: the result (heuristic)
int32_t sub_1412c6500(struct s_141226110_0 *a1, struct s_1412c6500_1 *a2, struct s_1412c6500_2 *a3, struct s_14126efa0_0 *a4)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v10;
    struct s_14126efa0_0 *v4;
    struct s_141213fa0_0 *v6;
    struct s_141213fa0_0 *v7;
    struct s_141213fa0_1 *v8;
    struct s_141213fa0_1 *v9;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    v1 = sub_141226350(a1, a2);
    v2 = sub_141226350(a1, a3);
    if ((uint32_t)v1 == 0) {
        if ((uint32_t)v2 == 0) {
            if (a2->f0x28_32 != 0 && a3->f0x28_32 != 0) {
                if ((uint32_t)sub_141213fa0(a2->f0x10_64, a3->f0x10_64) == 0) {
                    if ((uint32_t)sub_141213fa0(a2->f0x18_64, a3->f0x18_64) == 0) {
                        v3 = 0;
                        return v3;
                    }
                }
                v3 = 1;
                return v3;
            }
            if (a4 != NULL) {
                v4 = NULL;
            } else {
                a4 = (struct s_14126efa0_0 *)sub_14126f2b0();
                if (a4 == NULL) {
                    v5 = 0xffffffff;
                    return v5;
                }
                v4 = a4;
            }
            sub_14126f3c0(a4);
            v6 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
            local_38 = (uint64_t)v6;
            v7 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
            local_30 = (uint64_t)v7;
            v8 = (struct s_141213fa0_1 *)sub_14126f0e0(a4);
            v9 = (struct s_141213fa0_1 *)sub_14126f0e0(a4);
            if (v9 == NULL) {
                v5 = 0xffffffff;
            } else if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a2, v6, v7, a4) /* likely */ == 0) {
                v5 = 0xffffffff;
            } else if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a3, v8, v9, a4) /* likely */ == 0) {
                v5 = 0xffffffff;
            } else if ((uint32_t)sub_141213fa0(v6, v8) != 0) {
                v5 = 1;
            } else if ((uint32_t)sub_141213fa0(v7, v9) == 0) {
                v5 = 0;
            } else {
                v5 = 1;
            }
            sub_14126efa0(a4);
            sub_14126f020(v4);
            return v5;
        }
        v10 = 1;
    } else {
        v10 = (uint32_t)v2 == 0;
    }
    return v10;
}
