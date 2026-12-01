/* sub_140e06410 @ 0x140e06410
 * 366 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e06454 (indirect)
 *   0x140e0647f (indirect)
 *   0x140e064f8 sub_1402d7bd0
 *   0x140e06520 sub_140324c10
 *   0x140e06563 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425130d0 g_1425130d0 read 8
 * interface:
 *   signature: i64@rax sub_140e06410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e06410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06410_1) == 48, "");

struct s_140e06410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[880];
    uint64_t f0x378_64; /* pointer */
    uint32_t f0x380_32;
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06410_0) == 904, "");

// 0x140e06410 sub_140e06410 (366 bytes)
// likely: the result (heuristic)
uint64_t sub_140e06410(struct s_140e06410_0 *a1, struct s_140e06410_1 *a2)
{
    void *v1, *v4, *v5, *v12, *v20;
    uint64_t v2, v3, v6, v7, v9, v10, v11, v18, v19, v21, v22;
    int32_t v8, v14, v15, v16, v17;
    int64_t v13;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0x378_64;
    v8 = a1->f0x380_32;
    v9 = shadow_0;
    v10 = (int64_t)v8 << 3;
    v11 = v10 + v7;
    v12 = (void *)v7;
    while ((uint64_t)v12 < v11) {
        if (*(uint64_u *)v12 == v9) {
            v13 = (uint64_t)v12 - v7;
            if ((uint32_t)((uint64_t)v13 >> 3) == -1) break;
            return v13 >> 3;
        }
        v12 = v12 + 8;
    }
    if (v8 >= 1) {
        v14 = 0;
        do {
            if (*(uint64_u *)v7 == v9) goto L_b15;
            v15 = v14 + 1;
            v7 = v7 + 8;
            v14 = v15;
        } while (v14 < v8);
    }
    v16 = v8 + 1;
    a1->f0x380_32 = v16;
    v17 = a1->f0x384_32;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
        a1->f0x384_32 = v18;
        v19 = a1->f0x378_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a1->f0x378_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v10 + a1->f0x378_64) = v9;
L_b15:
    v20 = (void *)a1->f0x0_64;
    v21 = *(uint64_u *)&g_1425130d0;
    local_28 = (uint64_t)a1;
    local_20 = v9;
    local_18 = 0;
    v22 = VTCALL(v20, 69)(a1, v21, (void *)a1 + 1096, &local_28, 0) /* likely */;
    return v22;
}
