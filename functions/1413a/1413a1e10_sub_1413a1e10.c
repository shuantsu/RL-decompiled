/* sub_1413a1e10 @ 0x1413a1e10
 * 284 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1e57 (indirect)
 *   0x1413a1e76 (indirect)
 *   0x1413a1ec0 sub_14135f680
 *   0x1413a1ed2 sub_14139f2a0
 *   0x1413a1ee1 sub_14135f700
 *   0x1413a1ef3 (indirect)
 *   0x1413a1f08 (indirect)
 *   0x1413a1f13 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200eb30 g_14200eb30 stored
 * interface:
 *   signature: void sub_1413a1e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a1e10_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1e10_3) == 8, "");

struct s_1413a1e10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1e10_2) == 16, "");

struct s_1413a1e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1e10_0) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a1e10 sub_1413a1e10 (284 bytes)
// likely: that there is no result (heuristic)
void sub_1413a1e10(struct s_1413a1e10_0 *a1, void *a2, struct s_1413a1e10_2 *a3, struct s_1413a1e10_3 *a4, uint64_t a5)
{
    struct s_14135f680_0 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v4;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_14135f680_0 *)a5;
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
    local_68 = (uint64_t)&g_14200eb30;
    local_58 = (uint64_t)a2;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    local_38 = (uint64_t)v1;
    sub_14139f2a0(a1, &local_68);
    v2 = (struct s_14135f700_0 *)local_38;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (void *)local_58;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    v4 = (void *)local_60;
    local_68 = (uint64_t)&g_14200ea30;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    return;
}
