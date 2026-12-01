/* sub_1413a2030 @ 0x1413a2030
 * 265 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2060 (indirect)
 *   0x1413a207b (indirect)
 *   0x1413a209a (indirect)
 *   0x1413a20ce (indirect)
 *   0x1413a20de sub_14139f4e0
 *   0x1413a20f0 (indirect)
 *   0x1413a2100 (indirect)
 *   0x1413a2115 (indirect)
 *   0x1413a2120 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200ecd8 g_14200ecd8 stored
 * interface:
 *   signature: void sub_1413a2030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a2030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2030_0) == 8, "");

struct s_1413a2030_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2030_32) == 8, "");

// 0x1413a2030 sub_1413a2030 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1413a2030(struct s_1413a2030_0 *a1, void *a2, void *a3)
{
    struct s_1413a2030_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6, *v7;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1413a2030_32 *)VCALL(a1, 5)(a1, local_78) /* likely */;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = (void *)a1->f0x0_64;
    local_70 = (uint64_t)&g_14200ea30;
    VTCALL(v4, 1)(a1) /* likely */;
    local_68 = (uint64_t)a1;
    local_70 = (uint64_t)&g_14200eaf0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    local_60 = (uint64_t)a2;
    local_58 = 0;
    local_48 = 0;
    local_70 = (uint64_t)&g_14200ecd8;
    local_50 = v2;
    local_4c = v3;
    if (a3 != NULL) {
        VCALL(a3, 1)(a3) /* likely */;
    }
    local_40 = (uint64_t)a3;
    sub_14139f4e0(a1, &local_70);
    v5 = (void *)local_40;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    v6 = (void *)local_60;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    v7 = (void *)local_68;
    local_70 = (uint64_t)&g_14200ea30;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    return;
}
