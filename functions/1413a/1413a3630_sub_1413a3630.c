/* sub_1413a3630 @ 0x1413a3630
 * 286 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3671 (indirect)
 *   0x1413a3690 (indirect)
 *   0x1413a3702 sub_14139fdb0
 *   0x1413a3714 (indirect)
 *   0x1413a3729 (indirect)
 *   0x1413a3734 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200eef0 g_14200eef0 stored
 * interface:
 *   signature: void sub_1413a3630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a3630_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3630_3) == 8, "");

struct s_1413a3630_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3630_2) == 16, "");

struct s_1413a3630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3630_0) == 8, "");

// 0x1413a3630 sub_1413a3630 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1413a3630(struct s_1413a3630_0 *a1, void *a2, struct s_1413a3630_2 *a3, struct s_1413a3630_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v2;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_68 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_60 = (uint64_t)a1;
    local_68 = (uint64_t)&g_14200eaf0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    local_50 = a3->f0x0_32;
    local_4c = a3->f0x4_32;
    local_48 = a3->f0x8_32;
    local_44 = a3->f0xc_32;
    local_40 = a4->f0x0_32;
    local_3c = a4->f0x4_32;
    local_68 = (uint64_t)&g_14200eef0;
    local_38 = a5;
    local_34 = a6;
    local_30 = a7;
    local_2c = a8;
    local_58 = (uint64_t)a2;
    sub_14139fdb0(a1, &local_68);
    v1 = (void *)local_58;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)local_60;
    local_68 = (uint64_t)&g_14200ea30;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return;
}
