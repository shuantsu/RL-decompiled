/* sub_14159f8b0 @ 0x14159f8b0
 * 117 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159f90f sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159f8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159f8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14159f8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f8b0_0) == 112, "");

struct s_14159f8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f8b0_32) == 36, "");

struct s_14159f8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f8b0_33) == 36, "");

// 0x14159f8b0 sub_14159f8b0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_14159f8b0(struct s_14159f8b0_0 *a1, void *a2)
{
    struct s_14159f8b0_32 *v1;
    struct s_14159f8b0_33 *v2;
    uint32_t v3;

    if ((void *)&a1->f0x68_64 == a2) {
        return;
    }
    v1 = (struct s_14159f8b0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        *(uint64_u *)a2 = a1->f0x68_64;
        return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v2 - 1;
        *(uint64_u *)a2 = a1->f0x68_64;
        return;
    }
    v3 = v2->f0x20_32;
    if ((v3 & 0x3fffff) != 0) {
        v2->f0x20_32 = v3 - 1;
        sub_141543270(v2);
    }
    *(uint64_u *)a2 = a1->f0x68_64;
    return;
}
