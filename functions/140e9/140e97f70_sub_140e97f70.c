/* sub_140e97f70 @ 0x140e97f70
 * 395 bytes, 15 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e97fb4 (indirect)
 *   0x140e97fe1 (indirect)
 *   0x140e9800c (indirect)
 *   0x140e98025 sub_140f24d10
 *   0x140e980bd sub_140efeeb0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e97f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e97f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97f70_1) == 48, "");

struct s_140e97f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97f70_0) == 188, "");

struct s_140efeeb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e97f70 sub_140e97f70 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140e97f70(struct s_140e97f70_0 *a1, struct s_140e97f70_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v15;
    uint64_t v2, v3, v5, v8, v13, v17, v19;
    struct s_140efeeb0_0 *v9;
    uint8_t v10;
    int32_t v11, v12, v16;
    uint32_t v14, v18;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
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
    v9 = (struct s_140efeeb0_0 *)shadow_3;
    v10 = shadow_1;
    if (v9 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_140f24d10(v9, &shadow_2);
    v11 = a1->f0xb8_32;
    if (v11 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v12 = shadow_2;
    v13 = a1->f0xb0_64;
    v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)a1 + 168 : 0) | v13) + ((((int64_t)v11 - 1) & v12) << 2));
    if (v14 == -1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v15 = (void *)a1->f0x70_64;
    v16 = v14;
    for (;;) {
        v17 = (int64_t)v16 * 96 + (uint64_t)v15;
        if (*(uint32_u *)v17 == (uint32_t)v12) break;
        v18 = *(uint32_u *)(v17 + 88);
        if (v18 == -1) {
            *(uint32_u *)a3 = 0;
            return;
        }
        v16 = v18;
    }
    v19 = v17 == 0 ? 0 : v17 + 8;
    if (v19 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (v10 != 2) {
        if (v10 == 1) {
            if ((uint8_t)sub_140efeeb0(v9) > v10) {
                *(uint32_u *)a3 = *(uint32_u *)(v19 + 8) - *(uint32_u *)(v19 + 52) - 1;
                return;
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)(v19 + 8) - *(uint32_u *)(v19 + 52);
        return;
    }
    *(uint32_u *)a3 = *(uint32_u *)(v19 + 8) - *(uint32_u *)(v19 + 52) - 1;
    return;
}
