/* sub_140f80e30 @ 0x140f80e30
 * 178 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f80e63 sub_14038f5c0
 *   0x140f80ed0 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f80e30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f80e30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80e30_0) == 48, "");

struct s_140f80e30_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80e30_3) == 12, "");

struct s_140f80e30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80e30_32) == 12, "");

// 0x140f80e30 sub_140f80e30 (178 bytes)
// likely: the result (heuristic)
int8_t sub_140f80e30(struct s_140f80e30_0 *a1, uint32_t a2, uint32_t a3, struct s_140f80e30_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    struct s_140f80e30_32 *v3;
    uint64_t v4, v5;

    v1 = a7;
    v2 = a6;
    v3 = (struct s_140f80e30_32 *)a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v4 = (int32_t)(a2 * a3);
    a1->f0x28_64 = sub_14038f5c0(mulhi_u64(v4, 8) != 0 ? 0xffffffffffffffff : v4 << 3) /* likely */;
    a1->f0x8_32 = a4->f0x0_32;
    a1->f0xc_32 = a4->f0x4_32;
    a1->f0x10_32 = a4->f0x8_32;
    a1->f0x14_32 = v3->f0x0_32;
    a1->f0x18_32 = v3->f0x4_32;
    a1->f0x1c_32 = v3->f0x8_32;
    v5 = a1->f0x28_64;
    a1->f0x20_32 = v2;
    a1->f0x24_32 = v1;
    if (v5 != 0) {
        memset(v5, 0, ((int32_t)a1->f0x0_32 * (int64_t)(int32_t)a1->f0x4_32) << 3) /* likely */;
        return 1;
    }
    return 0;
}
