/* sub_140e97a70 @ 0x140e97a70
 * 378 bytes, 19 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e97aad (indirect)
 *   0x140e97ad8 (indirect)
 *   0x140e97af5 sub_140f24d10
 *   0x140e97b72 sub_140f36a10
 *   0x140e97b88 sub_140f36f00
 *   0x140e97b99 sub_140ef36f0
 *   0x140e97bac sub_140f36a10
 *   0x140e97bc2 sub_140f36bd0
 *   0x140e97bd2 sub_140f37060
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e97a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e97a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97a70_1) == 48, "");

struct s_140e97a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97a70_0) == 188, "");

struct s_140e97a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97a70_32) == 100, "");

struct s_140e97a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97a70_33) == 56, "");

// 0x140e97a70 sub_140e97a70 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140e97a70(struct s_140e97a70_0 *a1, struct s_140e97a70_1 *a2)
{
    void *v1, *v4, *v5, *v12, *v16, *v18;
    uint64_t v2, v3, v6, v10, v14;
    struct s_140e97a70_32 *v7;
    int32_t v8, v9, v13;
    uint32_t v11, v15, v17;
    struct s_140e97a70_33 *v19;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_3 = 0;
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
    v7 = (struct s_140e97a70_32 *)shadow_3;
    if (v7 == NULL) {
        return;
    }
    sub_140f24d10(v7, &shadow_1);
    v8 = a1->f0xb8_32;
    if (v8 == 0) {
        return;
    }
    v9 = shadow_1;
    v10 = a1->f0xb0_64;
    v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 168 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2));
    if (v11 == -1) {
        return;
    }
    v12 = (void *)a1->f0x70_64;
    v13 = v11;
    for (;;) {
        v14 = (int64_t)v13 * 96 + (uint64_t)v12;
        if (*(uint32_u *)v14 == (uint32_t)v9) break;
        v15 = *(uint32_u *)(v14 + 88);
        if (v15 == -1) {
            return;
        }
        v13 = v15;
    }
    v16 = (void *)(v14 == 0 ? 0 : v14 + 8);
    if (v16 == NULL) {
        return;
    }
    sub_140f36a10(v16, v7);
    if (*(uint32_u *)(v16 + 8) == *(uint32_u *)(v16 + 52)) {
        sub_140f36f00((void *)a1 + 112, &shadow_1);
    }
    v17 = v7->f0x60_32;
    v18 = (void *)a1 + 192;
    v19 = (struct s_140e97a70_33 *)sub_140ef36f0(v18, v17);
    if (v19 != NULL) {
        sub_140f36a10(v19, v7);
        if (v19->f0x8_32 == v19->f0x34_32) {
            sub_140f36bd0(v18, v17);
        }
    }
    sub_140f37060((void *)a1 + 272, (void *)v7 + 104);
    return;
}
