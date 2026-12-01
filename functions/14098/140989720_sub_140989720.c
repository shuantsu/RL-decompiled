/* sub_140989720 @ 0x140989720
 * 302 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098975c (indirect)
 *   0x140989795 (indirect)
 *   0x1409897cc (indirect)
 *   0x1409897f6 sub_1408e45e0
 *   0x14098980b (indirect)
 *   0x140989821 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|arg|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140989720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140989720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989720_1) == 48, "");

struct s_140989720_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[1248];
            uint32_t f0x4e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1259];
            uint8_t f0x4eb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989720_0) == 1260, "");

// 0x140989720 sub_140989720 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140989720(struct s_140989720_0 *a1, struct s_140989720_1 *a2)
{
    void *v1, *v5, *v7, *v9;
    uint64_t v2, v3, v6, v11;
    bool v4, v8;
    uint32_t v10, v12, v13, v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    v4 = shadow_1 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_1 = v4;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = shadow_0 != 0;
    v9 = v7 + 1;
    shadow_0 = v8;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 != 65) {
        v10 = v8;
    } else {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
        v10 = shadow_0;
    }
    v12 = shadow_1;
    v13 = a1->f0x4e8_32;
    if (v12 == 0) {
        if ((v13 >> 21) & 1) {
            VCALL(a1, 172)(a1, 0) /* likely */;
        }
    } else if (!((v13 >> 21) & 1)) {
        if (v10 == 0) {
            sub_1408e45e0(a1, 0.0, 1) /* likely */;
        }
        VCALL(a1, 171)(a1, (uint32_t)a1->f0x4eb_8 & 1) /* likely */;
    }
    v14 = a1->f0x4e8_32;
    a1->f0x4e8_32 = (((v12 << 21) ^ v14) & 0x200000) ^ v14;
    return;
}
