/* sub_1402ed890 @ 0x1402ed890
 * 446 bytes, 39 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed90f (indirect)
 *   0x1402ed957 sub_1403a6150
 *   0x1402ed99f (indirect)
 *   0x1402ed9e3 (indirect)
 *   0x1402eda1c sub_1402f8090
 * structure: 22 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423d2150 g_1423d2150 read 8
 *   0x1423d2158 g_1423d2158 read 4
 * interface:
 *   signature: i64@rax sub_1402ed890(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ed890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1402ed890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_32) == 88, "");

struct s_1402ed890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1402ed890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_33) == 144, "");

struct s_1402ed890_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1402ed890_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1402ed890_34 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_34) == 156, "");

struct s_1402ed890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_35) == 492, "");

struct s_1402ed890_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_36) == 8, "");

struct s_1402ed890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1402ed890_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_37) == 88, "");

struct s_1402ed890_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ed890_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed890_38) == 136, "");

// 0x1402ed890 sub_1402ed890 (446 bytes)
// likely: the result (heuristic)
void *sub_1402ed890(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v10;
    int32_t v2, v12;
    struct s_1402ed890_32 *v3;
    struct s_1402ed890_33 *v4;
    struct s_1402ed890_34 *v5;
    struct s_1402ed890_36 *v6;
    void *v7, *v8;
    struct s_1402ed890_37 *v9;
    struct s_1402ed890_38 *v11;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(int32_u *)&g_1423d2158 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + *(uint64_u *)&g_1423d2150);
        v4 = (struct s_1402ed890_33 *)v3->f0x50_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1402ed890_34 *)v4->f0x88_64;
            for (;;) {
                while (v5 != NULL) {
                    if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x10000) != 0) goto break_b11;
                    v5 = (struct s_1402ed890_34 *)v5->f0x60_64;
                }
                v4 = (struct s_1402ed890_33 *)VCALL(v4, 82)(v4) /* likely */;
                if (v4 == NULL) break;
                v5 = (struct s_1402ed890_34 *)v4->f0x88_64;
            }
        }
    break_b11:
        if (v5 == NULL) goto continue_b28;
        do {
            if (v5->f0x38_32 == -1) {
                v6 = (struct s_1402ed890_36 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
            } else {
                v6 = (void *)v5 + 72;
            }
            if (v6->f0x0_64 == a2) {
                if (v5 == NULL) goto continue_b28;
                v7 = (void *)v5->f0x0_64;
                v8 = (void *)v3 + (int32_t)v5->f0x98_32;
                shadow_2 = 0;
                VTCALL(v7, 91)(v5, v8, &shadow_2) /* likely */;
                v9 = (struct s_1402ed890_37 *)shadow_2;
                if (v9 == NULL) goto continue_b28;
                v10 = sub_1402f8090();
                if (v10 == 0) {
                    return (void *)v9;
                }
                v11 = (struct s_1402ed890_38 *)v9->f0x50_64;
                if (v11 == NULL) {
                    return NULL;
                }
                do {
                    if ((uint64_t)v11 == v10) {
                        return (void *)v9;
                    }
                    v11 = (struct s_1402ed890_38 *)v11->f0x80_64;
                } while (v11 != NULL);
                return NULL;
            }
            v5 = (struct s_1402ed890_34 *)v5->f0x60_64;
            if (v4 == NULL) continue;
            for (;;) {
                while (v5 != NULL) {
                    if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x10000) != 0) goto break_b24;
                    v5 = (struct s_1402ed890_34 *)v5->f0x60_64;
                }
                v4 = (struct s_1402ed890_33 *)VCALL(v4, 82)(v4) /* likely */;
                if (v4 == NULL) break;
                v5 = (struct s_1402ed890_34 *)v4->f0x88_64;
            }
        break_b24:;
        } while (v5 != NULL);
    continue_b28:
        v12 = v2 + 1;
        v1 = v1 + 8;
        v2 = v12;
    } while (v2 < *(int32_u *)&g_1423d2158);
    return NULL;
}
