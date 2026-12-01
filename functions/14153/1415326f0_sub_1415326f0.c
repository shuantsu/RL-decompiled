/* sub_1415326f0 @ 0x1415326f0
 * 174 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141532744 sub_1413c5280
 *   0x14153277a sub_1413c56d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415326f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415326f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415326f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415326f0_32) == 16, "");

struct s_1415326f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415326f0_33) == 92, "");

struct s_1415326f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415326f0_34) == 28, "");

// 0x1415326f0 sub_1415326f0 (174 bytes)
// likely: the result (heuristic)
void *sub_1415326f0(void *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_1415326f0_33 *v1, *v6;
    int32_t v2, v3;
    uint64_t v4;
    struct s_1415326f0_34 *v5;

    if (a4 == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)a2 + 8);
        *(ptr_u *)a1 = (void *)v1 + 64;
        v1->f0x58_32 = v1->f0x58_32 + 1;
        return a1;
    }
    v2 = a3 > -1 ? a3 : 0;
    v3 = (uint32_t)sub_1413c5280(a2);
    if (v2 < v3) {
        if (a4 < 0 || v2 + a4 > v3) {
            v4 = (uint32_t)(v3 - v2);
        } else {
            v4 = (uint32_t)a4;
        }
        v5 = (struct s_1415326f0_34 *)sub_1413c56d0(a2, (uint32_t)v2, (uint32_t)((uint32_t)v2 + v4));
        *(ptr_u *)a1 = v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)a2 + 8);
        *(ptr_u *)a1 = (void *)v6 + 64;
        v6->f0x58_32 = v6->f0x58_32 + 1;
    }
    return a1;
}
