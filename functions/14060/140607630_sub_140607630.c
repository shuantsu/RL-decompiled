/* sub_140607630 @ 0x140607630
 * 232 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140607678 (indirect)
 *   0x1406076a1 (indirect)
 *   0x1406076cc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140607630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140607630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607630_1) == 48, "");

struct s_140607630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[96];
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607630_0) == 520, "");

// 0x140607630 sub_140607630 (232 bytes)
// likely: that there is no result (heuristic)
void sub_140607630(struct s_140607630_0 *a1, struct s_140607630_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8;
    float v9, v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = as_f32(shadow_1);
    if (v9 >= 0.0f) {
        v10 = a1->f0x198_f32;
        a1->f0x1fc_f32 = v10;
        a1->f0x200_f32 = v10 + v9;
        a1->f0x204_32 = shadow_3;
    }
    return;
}
