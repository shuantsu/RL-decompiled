/* sub_1406072f0 @ 0x1406072f0
 * 387 bytes, 10 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140607340 (indirect)
 *   0x140607369 (indirect)
 *   0x140607399 (indirect)
 *   0x1406073e5 (indirect)
 *   0x140607410 sub_140615590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406072f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406072f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406072f0_1) == 48, "");

struct s_1406072f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[72];
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406072f0_0) == 508, "");

// 0x1406072f0 sub_1406072f0 (387 bytes)
// likely: that there is no result (heuristic)
void sub_1406072f0(struct s_1406072f0_0 *a1, struct s_1406072f0_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8;
    float v9, v10, v11, v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = a1->f0x198_f32;
    if (!(v9 >= a1->f0x1f4_f32)) {
        v10 = as_f32(shadow_0);
        if (v10 >= 0.0f) {
            v11 = v9 - as_f32((uint32_t)sub_140615590(a1)) * v10;
            a1->f0x1ec_32 = shadow_1;
            a1->f0x1e4_f32 = v11;
            a1->f0x1e8_f32 = v11 + v10;
        }
        a1->f0x1f0_32 = 0;
        a1->f0x1f4_32 = 0xbf800000;
        a1->f0x1f8_32 = 0x3f800000;
        return;
    }
    v12 = as_f32(shadow_0);
    if (v12 >= 0.0f) {
        a1->f0x1e4_f32 = v9;
        a1->f0x1ec_32 = shadow_1;
        a1->f0x1e8_f32 = v9 + v12;
    }
    VCALL(a1, 92)(a1) /* likely */;
    return;
}
