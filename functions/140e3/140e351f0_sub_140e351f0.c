/* sub_140e351f0 @ 0x140e351f0
 * 374 bytes, 23 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e35294 sub_1403a6150
 *   0x140e352ff sub_1402d7bd0
 *   0x140e35321 sub_140324c10
 * structure: 12 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_140e351f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e351f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e351f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e351f0_1) == 16, "");

struct s_140e351f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e351f0_0) == 180, "");

struct s_140e351f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e351f0_32) == 164, "");

struct s_140e351f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e351f0_33) == 60, "");

struct s_140e351f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e351f0_34) == 8, "");

// 0x140e351f0 sub_140e351f0 (374 bytes)
// likely: that there is no result (heuristic)
void sub_140e351f0(struct s_140e351f0_0 *a1, struct s_140e351f0_1 *a2)
{
    uint64_t v1, v4, v6, v9, v10, v11, v15, v17, v18;
    int32_t v2, v5, v13, v14, v16, v19, v20;
    struct s_140e351f0_32 *v3;
    struct s_140e351f0_33 *v7;
    struct s_140e351f0_34 *v8;
    void *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0xa8_64);
        if ((int32_t)v3->f0x68_32 < 1) goto continue_b20;
        if ((int32_t)v3->f0xa0_32 < 1) goto continue_b20;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 << 3;
            v7 = *(ptr_u *)(v6 + v3->f0x98_64);
            if (v7->f0x38_32 == -1) {
                v8 = (struct s_140e351f0_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            } else {
                v8 = (void *)v7 + 72;
            }
            v9 = v3->f0x60_64;
            v10 = v8->f0x0_64;
            v11 = v9 + ((int64_t)(int32_t)v3->f0x68_32 << 3);
            if (v9 >= v11) goto continue_b13;
            v12 = (void *)v9;
            while (*(uint64_u *)v12 != v10) {
                v12 = v12 + 8;
                if ((uint64_t)v12 >= v11) goto continue_b13;
            }
            if ((uint32_t)(((uint64_t)v12 - v9) >> 3) == -1) goto continue_b13;
            v13 = a2->f0x8_32;
            v14 = a2->f0xc_32;
            v15 = *(uint64_u *)(v6 + v3->f0x98_64);
            v16 = v13 + 1;
            a2->f0x8_32 = v16;
            if (v16 > v14) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v14, 8);
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v13 << 3)) = v15;
            goto continue_b20;
        continue_b13:
            v19 = v5 + 1;
            v4 = v4 + 1;
            v5 = v19;
        } while (v5 < (int32_t)v3->f0xa0_32);
    continue_b20:
        v20 = v2 + 1;
        v1 = v1 + 8;
        v2 = v20;
    } while (v2 < (int32_t)a1->f0xb0_32);
    return;
}
