/* sub_140e7c230 @ 0x140e7c230
 * 498 bytes, 15 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7c275 (indirect)
 *   0x140e7c2a7 (indirect)
 *   0x140e7c2c3 (indirect)
 *   0x140e7c304 (indirect)
 *   0x140e7c3ea sub_140324820
 *   0x140e7c416 sub_140311650
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e7c230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7c230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c230_1) == 48, "");

struct s_140e7c230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[56];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c230_0) == 380, "");

// 0x140e7c230 sub_140e7c230 (498 bytes)
// likely: the result (heuristic)
uint64_t sub_140e7c230(struct s_140e7c230_0 *a1, struct s_140e7c230_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v20, *v23;
    uint64_t v2, v4, v6, v10, v18, v22, v24, v26;
    int32_t v9, v21;
    uint32_t v11, v12, v13, v14, v15, v16, v17, v19, v25;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = a1->f0x178_32;
    if (v9 != 0) {
        v10 = shadow_0;
        v11 = ((uint32_t)v10 << 8) ^ (0x9e3779b9 - (uint32_t)v10);
        v12 = -(uint32_t)(v11 + v10) ^ (v11 >> 13);
        v13 = ((uint32_t)v10 - v12 - v11) ^ (v12 >> 12);
        v14 = (v11 - v13 - v12) ^ (v13 << 16);
        v15 = (v12 - v13 - v14) ^ (v14 >> 5);
        v16 = (v13 - v15 - v14) ^ (v15 >> 3);
        v17 = (v16 << 10) ^ (v14 - v16 - v15);
        v18 = a1->f0x170_64;
        v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)a1 + 360 : 0) | v18) + ((((int32_t)(v15 - v17 - v16) ^ ((uint64_t)v17 >> 15)) & ((int64_t)v9 - 1)) << 2));
        v20 = (void *)a1->f0x130_64;
        v21 = v19;
        while (v21 != -1) {
            v22 = ((int64_t)v21 << 5) + (uint64_t)v20;
            if (*(uint64_u *)v22 != v10) goto continue_140e7c3ce;
            v23 = (void *)(v22 == 0 ? 0 : v22 + 8);
            if (v23 == NULL) break;
            sub_140311650(v6 != 0 ? v6 : (uint64_t)&local_28, v23);
            v24 = 1;
            goto L_b10;
        continue_140e7c3ce:
            v25 = *(uint32_u *)(v22 + 24);
            v21 = v25;
        }
    }
    v24 = 0;
L_b10:
    *(uint32_u *)a3 = v24;
    local_20 = 0;
    v26 = local_28;
    if (v26 != 0) {
        v24 = sub_140324820(v26) /* likely */;
    }
    return v24;
}
