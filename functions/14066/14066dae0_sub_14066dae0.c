/* sub_14066dae0 @ 0x14066dae0
 * 247 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066db30 (indirect)
 *   0x14066db6b (indirect)
 *   0x14066db7a sub_14094be60
 *   0x14066db8f sub_140324820
 *   0x14066dbbc sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066dae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14094be60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14066dae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066dae0_2) == 16, "");

struct s_14066dae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066dae0_1) == 48, "");

struct s_14094be60_0; /* likely: accessed elsewhere (types.h) */

struct s_14066dae0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066dae0_32) == 16, "");

// 0x14066dae0 sub_14066dae0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14066dae0(struct s_14094be60_0 *a1, struct s_14066dae0_1 *a2, struct s_14066dae0_2 *a3)
{
    void *v1, *v4, *v5;
    uint8_t v2;
    bool v3;
    uint64_t v6, v8, v9;
    struct s_14066dae0_32 *v7;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = shadow_1 != 0;
    shadow_1 = v3;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 != 65) {
        v6 = v3;
    } else {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v6 = shadow_1;
    }
    v7 = (struct s_14066dae0_32 *)sub_14094be60(a1, &local_18, v6);
    if ((void *)a3 != v7) {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = v7->f0x0_64;
        v7->f0x0_64 = 0;
        a3->f0x8_32 = v7->f0x8_32;
        a3->f0xc_32 = v7->f0xc_32;
        v7->f0x8_64 = 0;
    }
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
