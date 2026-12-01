/* sub_140b9a340 @ 0x140b9a340
 * 389 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9a3cd (indirect)
 *   0x140b9a487 sub_140324c10
 *   0x140b9a4a5 sub_140498150
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b9a340(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9a340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[400];
    uint64_t f0x228_64; /* struct s_140b9a340_32 * */
    uint32_t f0x230_32;
    uint8_t _pad_0x234[4];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a340_0) == 592, "");

struct s_140b9a340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a340_32) == 740, "");

struct s_140b9a340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a340_33) == 192, "");

struct s_140b9a340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2032];
    uint64_t f0x7f0_64; /* struct s_140b9a340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a340_34) == 2040, "");

struct s_140b9a340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a340_35) == 168, "");

// 0x140b9a340 sub_140b9a340 (389 bytes)
// likely: that there is no result (heuristic)
void sub_140b9a340(struct s_140b9a340_0 *a1)
{
    int32_t v1, v3, v15;
    uint64_t v2, v4, v10, v11, v12, v14;
    struct s_140b9a340_32 *v5;
    struct s_140b9a340_33 *v6;
    void *v7, *v16;
    struct s_140b9a340_34 *v8;
    struct s_140b9a340_35 *v9;
    uint32_t v13;

    if ((int32_t)a1->f0x248_32 >= 1) {
        if ((int32_t)a1->f0x238_32 < 1) {
            return;
        }
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        for (;;) {
            if ((a1->f0x230_32 & (uint32_t)((uint64_t)1 << ((uint8_t)v1 & 0x3f))) == 0) goto continue_b11;
            v5 = (struct s_140b9a340_32 *)a1->f0x228_64;
            if (v1 >= (int32_t)v5->f0x2e0_32) break;
            v6 = *(ptr_u *)(v5->f0x2d8_64 + v2 + 56);
            if (v6 == NULL) break;
            v7 = (void *)v6->f0xb8_64;
            if (v7 == NULL) goto continue_b11;
            v8 = (struct s_140b9a340_34 *)VCALL(v7, 95)(v7) /* likely */;
            if (v8 == NULL) break;
            v9 = (struct s_140b9a340_35 *)v8->f0x7f0_64;
            if (v9 == NULL) break;
            if (v3 >= (int32_t)a1->f0x248_32) goto continue_b11;
            v10 = a1->f0x240_64 + (v4 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint64_u *)(v10 + 8);
            if ((((uint32_t)(v11 >> 32) ^ v9->f0x9c_32) | ((uint32_t)(v12 >> 32) ^ v9->f0xa4_32) | ((uint32_t)v12 ^ v9->f0xa0_32) | ((uint32_t)v11 ^ v9->f0x98_32)) == 0) {
                v3 = v3 + 1;
                v4 = v4 + 1;
                goto continue_b11;
            }
            v13 = a1->f0x24c_32;
            a1->f0x248_32 = 0;
            if (v13 == 0) break;
            a1->f0x24c_32 = 0;
            v14 = a1->f0x240_64;
            if (v14 == 0) break;
            a1->f0x240_64 = sub_140324c10(v14, 0, 8) /* likely */;
            break;
        continue_b11:
            v15 = v1 + 1;
            if (v15 >= (int32_t)a1->f0x238_32) {
                return;
            }
            v1 = v15;
            v2 = v2 + 72;
        }
    }
    v16 = (void *)a1->f0x90_64;
    if (v16 == NULL) {
        return;
    }
    sub_140498150(v16 + 16, 0);
    return;
}
