/* sub_14172fab0 @ 0x14172fab0
 * 676 bytes, 47 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172fb0b SwitchToThread (import)
 *   0x14172fb7f (indirect)
 *   0x14172fc43 sub_141738c00
 *   0x14172fc4f sub_14173a880
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i64@rax sub_14172fab0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14172fab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14172fab0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14172fab0_0 * */
            uint64_t f0x8_64; /* struct s_14172fab0_0 * */
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64; /* struct s_14172fab0_0 * */
            uint64_t f0x20_64; /* struct s_14172fab0_32 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct s_14172fab0_0 * */
            uint64_t f0x48_64; /* struct s_14172fab0_0 * */
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint64_t f0x6c_64;
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad1_0x18[92];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fab0_0) == 121, "");

struct s_14172fab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127648];
    uint64_t f0x1f2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fab0_32) == 127656, "");

// 0x14172fab0 sub_14172fab0 (676 bytes)
// likely: the result (heuristic)
uint64_t sub_14172fab0(struct s_14172fab0_0 *a1)
{
    uint64_t v1, v4, v10;
    uint8_t v2, v5, v7;
    int32_t v3;
    struct s_14172fab0_0 *v6, *v8, *v15, *v16, *v17, *v18, *v20, *v21;
    void *v9, *v12, *v19;
    uint16_t v11, v13, v14;
    struct s_14172fab0_32 *v22;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x10_8;
    a1->f0x10_8 = v2 == 0 ? 1 : v2;
    if ((uint8_t)-v2 != 0) {
        v3 = 1;
        do {
            if (v3 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v3 != 0) {
                    v4 = v3;
                    do {
                        pause();
                        v4 = v4 - 1;
                    } while (v4 != 0);
                }
                v3 = v3 << 1;
            }
            v5 = a1->f0x10_8;
            a1->f0x10_8 = v5 == 0 ? 1 : v5;
        } while ((uint8_t)-v5 != 0);
    }
    v6 = (struct s_14172fab0_0 *)a1->f0x8_64;
    a1->f0x8_64 = 0;
    v7 = 0;
    a1->f0x10_8 = 0;
    if (v6 == NULL) {
        return v7;
    }
    do {
        v8 = (struct s_14172fab0_0 *)v6->f0x18_64;
        v6->f0x18_64 = (uint64_t)a1;
        v9 = (void *)v6->f0x10_64;
        v6->f0x10_64 = 0;
        v10 = *(uint64_u *)&g_1423ab638;
        if (v10 != 0) {
            ((fn_t)v10)((void *)v6 + 16) /* likely */;
        }
        if (((uint64_t)v9 | 1) != 1) {
            v6->f0x74_16 = v6->f0x74_16 - 1;
            v11 = v6->f0x74_16;
            v12 = v9;
            while ((*(uint64_u *)v12 | 1) != 1) {
                v12 = *(ptr_u *)v12;
                v13 = v11 - 1;
                v6->f0x74_16 = v13;
                v11 = v13;
            }
            *(uint64_u *)v12 = v6->f0x58_64;
            v6->f0x58_64 = (uint64_t)v9;
        }
        v14 = v6->f0x74_16;
        if (v14 != 0) {
            if (v6->f0x78_8 == 0) goto continue_b44;
            if (v6->f0x50_64 == 0) {
                v6->f0x78_8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v6->f0x76_16 * (uint32_t)v14))) > 12192.0f;
            } else {
                v6->f0x78_8 = 0;
            }
            if (v6->f0x78_8 != 0 || (uint64_t)v6 == a1->f0x0_64) goto continue_b44;
            v15 = (struct s_14172fab0_0 *)v6->f0x48_64;
            if (v15 != NULL) {
                v15->f0x40_64 = v6->f0x40_64;
            }
            v16 = (struct s_14172fab0_0 *)v6->f0x40_64;
            if (v16 != NULL) {
                v16->f0x48_64 = v6->f0x48_64;
            }
            v6->f0x40_64 = 0;
            v6->f0x48_64 = 0;
            v6->f0x40_64 = a1->f0x0_64;
            v17 = (struct s_14172fab0_0 *)a1->f0x0_64;
            if (v17 == NULL) {
                a1->f0x0_64 = (uint64_t)v6;
            } else {
                v6->f0x48_64 = v17->f0x48_64;
                *(ptr_u *)(a1->f0x0_64 + 72) = v6;
                v18 = (struct s_14172fab0_0 *)v6->f0x48_64;
                if (v18 != NULL) {
                    v18->f0x40_64 = (uint64_t)v6;
                }
            }
        } else if ((uint64_t)v6 == a1->f0x0_64) {
            v19 = (void *)v6 - v6->f0x76_16;
            v6->f0x58_64 = 0;
            v6->f0x78_8 = 0;
            v6->f0x50_64 = (uint64_t)v19 + 0x4000;
            v7 = 1;
        } else {
            v20 = (struct s_14172fab0_0 *)v6->f0x48_64;
            if (v20 != NULL) {
                v20->f0x40_64 = v6->f0x40_64;
            }
            v21 = (struct s_14172fab0_0 *)v6->f0x40_64;
            if (v21 != NULL) {
                v21->f0x48_64 = v6->f0x48_64;
            }
            v22 = (struct s_14172fab0_32 *)v6->f0x20_64;
            v6->f0x40_64 = 0;
            v6->f0x48_64 = 0;
            v6->f0x58_64 = 0;
            v6->f0x74_32 = 0;
            v6->f0x78_8 = 0;
            v6->f0x60_64 = 0;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x50_64 = (uint64_t)v6 + 0x4000;
            if (v22->f0x1f2a0_64 == 0) {
                sub_141738c00(v6->f0x6c_64);
            }
            sub_14173a880((void *)v22 + 16, v6);
            v7 = 1;
        }
    continue_b44:
        v6 = v8;
    } while (v6 != NULL);
    return v7;
}
