/* sub_1406646d0 @ 0x1406646d0
 * 382 bytes, 8 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140664706 (indirect)
 *   0x14066473b (indirect)
 *   0x140664767 (indirect)
 *   0x1406647af (indirect)
 *   0x1406647e6 (indirect)
 *   0x14066480d sub_140794090
 *   0x14066483a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406646d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406646d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406646d0_1) == 48, "");

struct s_1406646d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_1406646d0_32 * */
    uint8_t _pad_0x288[48];
    uint64_t f0x2b8_64; /* struct s_140794090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406646d0_0) == 704, "");

struct s_1406646d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406646d0_32) == 716, "");

struct s_140794090_0; /* likely: accessed elsewhere (types.h) */

// 0x1406646d0 sub_1406646d0 (382 bytes)
// likely: that there is no result (heuristic)
void sub_1406646d0(struct s_1406646d0_0 *a1, struct s_1406646d0_1 *a2)
{
    void *v1, *v4, *v6, *v10, *v12, *v13;
    uint64_t v2, v3, v5, v7, v11, v14, v17;
    struct s_1406646d0_32 *v8;
    uint32_t v9, v16;
    struct s_140794090_0 *v15;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_38) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (struct s_1406646d0_32 *)a1->f0x280_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x2c8_32 >> 2) & 1;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v9;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    shadow_0 = shadow_0 != 0;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = (struct s_140794090_0 *)a1->f0x2b8_64;
    if (v15 != NULL) {
        v16 = local_30;
        local_28 = local_38;
        local_20 = v16;
        sub_140794090(v15, &local_28);
    }
    v17 = *(uint64_u *)(a1->f0x0_64 + 2024);
    ((fn_t)v17)(a1, &local_38, shadow_3, v17, shadow_0) /* likely */;
    return;
}
