/* sub_140e99a80 @ 0x140e99a80
 * 183 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e99ab5 (indirect)
 *   0x140e99acb sub_140f06570
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i32@rax sub_140e99a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e99a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99a80_1) == 48, "");

struct s_140e99a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99a80_2) == 12, "");

struct s_140e99a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64; /* struct s_140e99a80_32 * */
    uint8_t _pad_0x3d8[264];
    uint64_t f0x4e0_64; /* struct s_140f06570_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99a80_0) == 1256, "");

struct s_140f06570_2; /* likely: accessed elsewhere (types.h) */

struct s_140e99a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99a80_32) == 1532, "");

// 0x140e99a80 sub_140e99a80 (183 bytes)
// likely: the result (heuristic)
int32_t sub_140e99a80(struct s_140e99a80_0 *a1, struct s_140e99a80_1 *a2, struct s_140e99a80_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140f06570_2 *v4;
    uint32_t v5, v7;
    struct s_140e99a80_32 *v6;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140f06570_2 *)a1->f0x4e0_64;
    if (v4 != NULL) {
        sub_140f06570(a1, &local_18, v4);
        v5 = local_10;
        a3->f0x0_64 = local_18;
        a3->f0x8_32 = v5;
        return v5;
    }
    v6 = (struct s_140e99a80_32 *)a1->f0x3d0_64;
    if (v6 == NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_32 = 0;
        return 0;
    }
    v7 = v6->f0x5f8_32;
    a3->f0x0_64 = v6->f0x5f0_64;
    a3->f0x8_32 = v7;
    return v7;
}
