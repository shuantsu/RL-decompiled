/* sub_1413a3c80 @ 0x1413a3c80
 * 295 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3ccf (indirect)
 *   0x1413a3cee (indirect)
 *   0x1413a3d50 sub_1413a00e0
 *   0x1413a3d66 (indirect)
 *   0x1413a3d7b (indirect)
 *   0x1413a3d8b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200f020 g_14200f020 stored
 * interface:
 *   signature: i32@rax sub_1413a3c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a3c80_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3c80_3) == 8, "");

struct s_1413a3c80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3c80_2) == 16, "");

struct s_1413a3c80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3c80_0) == 8, "");

// 0x1413a3c80 sub_1413a3c80 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1413a3c80(struct s_1413a3c80_0 *a1, void *a2, struct s_1413a3c80_2 *a3, struct s_1413a3c80_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4;
    uint32_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (void *)a7;
    local_88 = (uint64_t)&g_14200ea30;
    v2 = *(uint32_u *)v1;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_80 = (uint64_t)a1;
    local_88 = (uint64_t)&g_14200f020;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    local_70 = a3->f0x0_32;
    local_6c = a3->f0x4_32;
    local_68 = a3->f0x8_32;
    local_64 = a3->f0xc_32;
    local_60 = a4->f0x0_32;
    local_5c = a4->f0x4_32;
    local_58 = a5;
    local_54 = a6;
    local_48 = (uint64_t)&local_98;
    local_78 = (uint64_t)a2;
    local_50 = v2;
    sub_1413a00e0(a1, &local_88);
    v3 = (void *)local_78;
    v4 = local_98;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    v5 = (void *)local_80;
    local_88 = (uint64_t)&g_14200ea30;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    return v4;
}
