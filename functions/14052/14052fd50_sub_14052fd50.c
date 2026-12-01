/* sub_14052fd50 @ 0x14052fd50
 * 343 bytes, 3 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052fd9f (indirect)
 *   0x14052fde6 (indirect)
 *   0x14052fe29 (indirect)
 *   0x14052fe5f (indirect)
 *   0x14052fe94 sub_1405d5570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14052fd50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052fd50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[400];
            uint32_t f0x190_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[403];
            uint8_t f0x193_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fd50_0) == 404, "");

struct s_14052fd50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052fd50_1) == 48, "");

// 0x14052fd50 sub_14052fd50 (343 bytes)
// likely: that there is no result (heuristic)
void sub_14052fd50(struct s_14052fd50_0 *a1, struct s_14052fd50_1 *a2)
{
    uint32_t v1, v5, v8, v14, v16;
    void *v2, *v6, *v9, *v11, *v13;
    uint64_t v3, v4, v7, v10, v15;
    bool v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x190_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = (v1 >> 22) & 1;
    v2 = (void *)a2->f0x28_64;
    v3 = a2->f0x20_64;
    v4 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v3, a2, &shadow_3) /* likely */;
    shadow_3 = shadow_3 != 0;
    v5 = a1->f0x190_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_1 = (v5 >> 23) & 1;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    v8 = a1->f0x193_8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v8 & 1;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = shadow_0 != 0;
    v13 = v11 + 1;
    shadow_0 = v12;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 != 65) {
        v14 = v12;
    } else {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
        v14 = shadow_0;
    }
    v16 = shadow_1;
    a1->f0x190_32 = a1->f0x190_32 & 0xfe3fffff;
    a1->f0x190_32 = a1->f0x190_32 | ((((((v14 & 1) << 1) | (v16 & 1)) << 1) | (shadow_3 & 1)) << 22);
    sub_1405d5570(a1);
    return;
}
