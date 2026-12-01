/* sub_141222790 @ 0x141222790
 * 245 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412227a7 __chkstk
 *   0x1412227d0 sub_1412225d0
 *   0x14122282c sub_141243440
 *   0x14122283f sub_1412225d0
 *   0x14122284c sub_141243420
 *   0x141222865 sub_1412433d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141222790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141222790_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141222790_2) == 8, "");

// 0x141222790 sub_141222790 (245 bytes)
// likely: the result (heuristic)
int32_t sub_141222790(void *a1, void *a2, struct s_141222790_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = a3->f0x4_32;
    v1 = (uint32_t)sub_1412225d0(a1, 0, &shadow_2, a3);
    v2 = shadow_2;
    if (v2 - 16 < 2 || v2 == -3) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if (v1 != -1) {
        if (v1 != -2) {
            v4 = v1;
            v5 = 0;
        } else {
            v4 = 0;
            v5 = 2;
        }
        v6 = a4 == -1 ? v2 : a4;
        if (a2 != NULL) {
            if (v3 != 0) {
                sub_141243440(a2, v5, v4, v6, a5);
            }
            sub_1412225d0(a1, *(uint64_u *)a2, &shadow_2, a3);
            if (v5 == 0) {
                *(uint64_u *)a2 = *(uint64_u *)a2 + (int32_t)v4;
            } else {
                sub_141243420(a2);
            }
        }
        if (v3 == 0) {
            v7 = v4;
        } else {
            v7 = sub_1412433d0(v5, v4, v6);
        }
    } else {
        v7 = 0;
    }
    return v7;
}
