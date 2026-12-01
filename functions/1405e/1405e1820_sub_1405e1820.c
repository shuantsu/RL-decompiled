/* sub_1405e1820 @ 0x1405e1820
 * 551 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e1849 (indirect)
 *   0x1405e18af sub_1405dbcd0
 *   0x1405e18dc sub_1402d7bd0
 *   0x1405e18fc sub_140324c10
 *   0x1405e1916 memset (import)
 *   0x1405e191e sub_1405dbcd0
 *   0x1405e195b (indirect)
 *   0x1405e1995 sub_140324c10
 *   0x1405e19db sub_1402d7bd0
 *   0x1405e1a03 sub_140324c10
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405e1820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1180_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405e1820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1820_0) == 16, "");

struct s_1405e1820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[160];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1820_32) == 360, "");

// 0x1405e1820 sub_1405e1820 (551 bytes)
// likely: the result (heuristic)
uint64_t sub_1405e1820(struct s_1405e1820_0 *a1, void *a2, void *a3, uint32_t a4)
{
    int32_t v1, v4, v8, v9, v10, v11, v16, v18, v19, v20, v21;
    void *v2, *v3, *v14, *v17;
    int64_t v5;
    uint64_t v6, v12, v13, v15, v22, v23;
    struct s_1405e1820_32 *v7;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 14)(a2) /* likely */ != 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = v2 + 8;
        v4 = 0;
        v5 = 0;
        while (*(uint32_u *)v3 != 0) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b9;
            v3 = v3 + 16;
            v4 = v4 + 1;
        }
        v6 = (int64_t)v4 << 4;
        *(uint32_u *)(v2 + v6 + 8) = (int32_t)-(int32_t)(a4 != 0) + 2;
        v7 = *(ptr_u *)(a1->f0x0_64 + v6);
        if (v7 != NULL) goto L_b14;
        v7 = (struct s_1405e1820_32 *)sub_1405dbcd0();
        *(ptr_u *)(a1->f0x0_64 + v6) = v7;
        if (v7 != NULL) goto L_b14;
    }
L_b9:
    v8 = a1->f0x8_32;
    v9 = v8 + 10;
    a1->f0x8_32 = v9;
    v10 = a1->f0xc_32;
    if (v9 > v10) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 16);
        a1->f0xc_32 = v11;
        v12 = a1->f0x0_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
        }
    }
    v13 = (int64_t)v8 << 4;
    memset(a1->f0x0_64 + v13, 0, 160) /* likely */;
    v7 = (struct s_1405e1820_32 *)sub_1405dbcd0();
    *(ptr_u *)(v13 + a1->f0x0_64) = v7;
    *(uint32_u *)(v13 + a1->f0x0_64 + 8) = 2;
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
L_b14:
    v14 = (void *)v7->f0x0_64;
    v7->f0x88_64 = (uint64_t)a2;
    VTCALL(v14, 86)(v7, a2, a3) /* likely */;
    v7->f0x160_64 = 0;
    v7->f0xb8_32 = 0;
    if (v7->f0xbc_32 != 0) {
        v7->f0xbc_32 = 0;
        v15 = v7->f0xb0_64;
        if (v15 != 0) {
            v7->f0xb0_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    v16 = v7->f0xb8_32;
    if (v16 >= 1) {
        v17 = (void *)v7->f0xb0_64;
        v18 = 0;
        do {
            if (*(uint64_u *)v17 == (uint64_t)a3) {
                return (uint64_t)v7;
            }
            v19 = v18 + 1;
            v17 = v17 + 8;
            v18 = v19;
        } while (v18 < v16);
    }
    v20 = v7->f0xbc_32;
    v21 = v16 + 1;
    v7->f0xb8_32 = v21;
    if (v21 > v20) {
        v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
        v7->f0xbc_32 = v22;
        v23 = v7->f0xb0_64;
        if (v23 != 0 || (int32_t)v22 >= 1) {
            v7->f0xb0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v7->f0xb0_64 + ((int64_t)v16 << 3)) = a3;
    return (uint64_t)v7;
}
