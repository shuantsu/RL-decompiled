/* sub_140e8cf50 @ 0x140e8cf50
 * 316 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8cf8e (indirect)
 *   0x140e8cfb9 (indirect)
 *   0x140e8cfc0 sub_140f4c950
 *   0x140e8cfca sub_1403378d0
 *   0x140e8d02e sub_140f06e90
 *   0x140e8d03f sub_140f4f040
 *   0x140e8d04d sub_1403c4830
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8cf50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8cf50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8cf50_1) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8cf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e8cf50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8cf50_32) == 104, "");

struct s_140e8cf50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[56];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8cf50_33) == 380, "");

// 0x140e8cf50 sub_140e8cf50 (316 bytes)
// likely: that there is no result (heuristic)
void sub_140e8cf50(uint64_t a1, struct s_140e8cf50_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v11, *v13;
    uint64_t v2, v5, v6, v9, v14, v17;
    struct s_140e8cf50_33 *v7;
    int32_t v8, v12;
    uint32_t v10, v16;
    int64_t v15;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = shadow_1;
    v7 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    v8 = v7->f0x178_32;
    if (v8 != 0) {
        v9 = v7->f0x170_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)v7 + 360 : 0) | v9) + ((((int64_t)v8 - 1) & (int32_t)v6) << 2));
        v11 = (void *)v7->f0x130_64;
        v12 = v10;
        while (v12 != -1) {
            v13 = v11 + (int64_t)v12 * 20;
            if (*(uint64_u *)v13 != v6) goto continue_140e8d021;
            v14 = v13 == NULL ? 0 : (uint64_t)v13 + 8;
            if (v14 == 0) break;
            v15 = *(uint32_u *)v14;
            goto L_b8;
        continue_140e8d021:
            v16 = *(uint32_u *)(v13 + 12);
            v12 = v16;
        }
    }
    v15 = 0;
L_b8:
    v17 = sub_140f06e90(v7, v15);
    if (v17 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    *(uint64_u *)a3 = sub_1403c4830(sub_140f4f040(), v17 + 320, 0);
    return;
}
