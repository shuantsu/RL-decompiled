/* sub_140fb2930 @ 0x140fb2930
 * 307 bytes, 25 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb295c sub_1410220c0
 *   0x140fb2a22 (indirect)
 *   0x140fb2a4c (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fb2930(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2930_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2930_2) == 12, "");

struct s_140fb2930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2930_1) == 52, "");

struct s_140fb2930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb2930_32 * */
    uint64_t f0x78_64; /* struct s_140fb2930_34 * */
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2930_32) == 205, "");

struct s_140fb2930_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2930_33) == 5, "");

struct s_140fb2930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64; /* struct s_140fb2930_34 * */
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2930_34) == 205, "");

// 0x140fb2930 sub_140fb2930 (307 bytes)
// likely: the result (heuristic)
int8_t sub_140fb2930(uint64_t a1, struct s_140fb2930_1 *a2, struct s_140fb2930_2 *a3)
{
    struct s_140fb2930_32 *v1, *v4;
    struct s_140fb2930_33 *v2, *v11, *v15;
    void *v3;
    uint8_t v5, v10, v14;
    struct s_140fb2930_34 *v6;
    uint64_t v7, v12;
    bool v8;
    uint32_t v9, v13, v16, v17;

    if (a3 == NULL) {
        return 0;
    }
    if (a2->f0x30_32 == 0) {
        return 0;
    }
    v1 = (struct s_140fb2930_32 *)sub_1410220c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fb2930_33 *)a3->f0x0_64;
    v3 = (void *)v2 + ((uint64_t)a3->f0x8_32 << 3);
    v4 = v1;
    v5 = 0;
    v6 = NULL;
    v7 = __clobbered_r8;
    for (;;) {
        v8 = v2 == v3;
        if (!v8) {
            v9 = v4->f0x20_32;
            v10 = (v4->f0xcc_8 >> 6) & 1;
            v11 = v2;
            do {
                if (v9 == v11->f0x0_32 && v10 == v11->f0x4_8) {
                    v12 = v9;
                    goto break_b22;
                }
                v11 = (void *)v11 + 8;
            } while (v11 != v3);
            v7 = v9;
        }
        if (v5 == 0) {
            v6 = (struct s_140fb2930_34 *)v4->f0x78_64;
            v5 = v6 != NULL ? 1 : (uint32_t)v5;
        }
        v4 = (struct s_140fb2930_32 *)v4->f0x70_64;
        if (v4 == NULL) {
            while (v6 != NULL) {
                if (v8) goto continue_b18;
                v13 = v6->f0x20_32;
                v14 = (v6->f0xcc_8 >> 6) & 1;
                v15 = v2;
                do {
                    if (v13 == v15->f0x0_32 && v14 == v15->f0x4_8) {
                        v12 = v13;
                        goto break_b22;
                    }
                    v15 = (void *)v15 + 8;
                } while (v15 != v3);
                v7 = v13;
            continue_b18:
                v6 = (struct s_140fb2930_34 *)v6->f0x78_64;
            }
            v16 = v1->f0x24_32;
            v1->f0x24_32 = v16 - 1;
            if (v16 != 1) {
                return 0;
            }
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, v3, v7, v4) /* likely */;
            return 0;
        }
    }
break_b22:
    v17 = v1->f0x24_32;
    v1->f0x24_32 = v17 - 1;
    if (v17 == 1) {
        VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, v3, v12, v4) /* likely */;
    }
    return 1;
}
