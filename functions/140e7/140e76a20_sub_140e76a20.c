/* sub_140e76a20 @ 0x140e76a20
 * 285 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e76a6a (indirect)
 *   0x140e76a95 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e76a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e76a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76a20_1) == 48, "");

struct s_140e76a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76a20_0) == 188, "");

// 0x140e76a20 sub_140e76a20 (285 bytes)
// likely: the result (heuristic)
uint64_t sub_140e76a20(struct s_140e76a20_0 *a1, struct s_140e76a20_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10, *v13;
    uint64_t v2, v6, v8, v11, v14, v16, v18;
    uint8_t v3;
    int32_t v7, v12, v15;
    uint32_t v9, v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    *(uint64_u *)shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0xb8_32;
    if (v7 != 0) {
        v8 = a1->f0xb0_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 168 : 0) | v8) + ((((int64_t)v7 - 1) & *(int32_u *)shadow_0) << 2));
        v10 = (void *)a1->f0x70_64;
        v11 = *(uint64_u *)shadow_0;
        v12 = v9;
        while (v12 != -1) {
            v13 = v10 + (int64_t)v12 * 20;
            if (*(uint64_u *)v13 != v11) goto continue_140e76af1;
            v14 = v13 == NULL ? 0 : (uint64_t)v13 + 8;
            if (v14 == 0) break;
            v15 = *(uint32_u *)v14;
            if (v15 > -1) {
                v16 = (uint32_t)v15;
                goto L_b8;
            }
            v16 = (uint32_t)v15;
            *(uint64_u *)a3 = 0;
            return v16;
        continue_140e76af1:
            v17 = *(uint32_u *)(v13 + 12);
            v12 = v17;
        }
    }
    v16 = 0;
L_b8:
    if ((int32_t)v16 >= (int32_t)a1->f0x68_32) {
        *(uint64_u *)a3 = 0;
        return v16;
    }
    v18 = a1->f0x60_64;
    *(uint64_u *)a3 = *(uint64_u *)(v18 + ((uint64_t)(uint32_t)v16 << 3));
    return v18;
}
