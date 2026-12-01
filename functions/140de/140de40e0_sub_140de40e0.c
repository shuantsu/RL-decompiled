/* sub_140de40e0 @ 0x140de40e0
 * 368 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de411c (indirect)
 *   0x140de4147 (indirect)
 *   0x140de4202 memmove (import)
 *   0x140de4241 sub_140cfb430
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de40e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de40e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de40e0_1) == 48, "");

struct s_140de40e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de40e0_0) == 204, "");

struct s_140cfb430_0; /* likely: accessed elsewhere (types.h) */

// 0x140de40e0 sub_140de40e0 (368 bytes)
// likely: that there is no result (heuristic)
void sub_140de40e0(struct s_140de40e0_0 *a1, struct s_140de40e0_1 *a2)
{
    void *v1, *v4, *v5, *v14;
    uint64_t v2, v3, v6, v16;
    struct s_140cfb430_0 *v7;
    int32_t v8, v9, v12, v15;
    int64_t v10;
    uint32_t v11, v13, v17;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140cfb430_0 *)shadow_3;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0xc8_32;
    shadow_1 = v8;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    v10 = 0;
    v11 = *(uint64_u *)a1->f0xc0_64 != (uint64_t)v7;
    v12 = 0;
    do {
        v10 = v10 + 1;
        v13 = v9 + 1;
        v14 = (void *)(a1->f0xc0_64 + (v10 << 3));
        while (v10 < v8) {
            if (v11 != (*(uint64_u *)v14 != (uint64_t)v7)) break;
            v13 = v13 + 1;
            v10 = v10 + 1;
            v14 = v14 + 8;
        }
        v15 = v13 - v9;
        if (v11 == 0) goto continue_b13;
        if (v12 != v9) {
            v16 = a1->f0xc0_64;
            memmove(v16 + ((int64_t)v12 << 3), v16 + ((int64_t)v9 << 3), (int64_t)v15 << 3) /* likely */;
        }
        v12 = v12 + v15;
    continue_b13:
        v9 = v13;
        v11 = v11 ^ 1;
    } while (v10 < v8);
    v17 = shadow_1;
    a1->f0xc8_32 = v12;
    if (v17 != (uint32_t)v12) {
        sub_140cfb430(v7, 1);
    }
    return;
}
