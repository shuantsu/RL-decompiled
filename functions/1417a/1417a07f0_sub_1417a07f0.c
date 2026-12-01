/* sub_1417a07f0 @ 0x1417a07f0
 * 259 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a0853 sub_141771df0
 *   0x1417a086b sub_141771df0
 *   0x1417a087f sub_141779e20
 * tail calls:
 *   atan2f
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417a07f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a07f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a07f0_32) == 12, "");

// 0x1417a07f0 sub_1417a07f0 (259 bytes)
// likely: that there is no result (heuristic)
void sub_1417a07f0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a3 != *(uint32_u *)a2) {
        if (a3 != *(uint32_u *)(a2 + 4)) {
            if (a3 != *(uint32_u *)(a2 + 8)) {
                v1 = 0;
                v2 = 0;
            } else {
                v1 = 0;
                v2 = 1;
            }
        } else {
            v1 = 2;
            v2 = 0;
        }
    } else {
        v1 = 2;
        v2 = 1;
    }
    v3 = a1 + (uint64_t)a3 * 12;
    sub_141771df0(a1 + (uint64_t)*(uint32_u *)(a2 + (v1 << 2)) * 12, local_38, v3);
    sub_141771df0(a1 + (uint64_t)*(uint32_u *)(a2 + (v2 << 2)) * 12, local_28, v3);
    sub_141779e20(local_38, local_18, local_28);
    atan2f(local_38, local_18, local_28, v1) /* likely */; return;
}
