/* sub_140fd1750 @ 0x140fd1750
 * 562 bytes, 26 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd1804 (indirect)
 *   0x140fd1820 (indirect)
 *   0x140fd1838 (indirect)
 *   0x140fd18cc sub_140fa1890
 *   0x140fd18eb sub_140fd1450
 *   0x140fd190a sub_140fceb30
 *   0x140fd191c sub_140fa1a10
 *   0x140fd1953 (indirect)
 *   0x140fd1973 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd8 g_14238fcd8 read 4
 *   0x14238fcdc g_14238fcdc read 4
 * interface:
 *   signature: void sub_140fd1750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd1450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fd1450_2; /* likely: accessed elsewhere (types.h) */

struct s_140fd1750_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1750_3) == 4, "");

struct s_140fd1750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[102];
    uint64_t f0x78_64; /* struct s_140fd1750_33 * */
    uint8_t _pad_0x80[12];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[283];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[188];
    uint64_t f0x270_64; /* pointer */
    union { uint32_t f0x278_32; float f0x278_f32; };
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    uint8_t _pad_0x280[137];
    uint8_t f0x309_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1750_0) == 778, "");

struct s_140fd1750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1750_32) == 160, "");

struct s_140fd1750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd1750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1750_33) == 16, "");

// 0x140fd1750 sub_140fd1750 (562 bytes)
// likely: that there is no result (heuristic)
void sub_140fd1750(struct s_140fd1750_0 *a1, uint64_t a2, struct s_140fd1450_2 *a3, struct s_140fd1750_3 *a4, uint64_t a5)
{
    float v1;
    uint32_t v2, v6;
    uint64_t v3, v8;
    struct s_140fd1750_32 *v4;
    void *v5, *v10, *v11;
    uint8_t v7;
    struct s_140fd1750_33 *v9;
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(float_u *)&g_14238fcdc * a1->f0x27c_f32;
    *(float_u *)&a5 = as_f32((uint32_t)a5) * (*(float_u *)&g_14238fcd8 * a1->f0x278_f32);
    *(float_u *)((uint8_t *)&a5 + 4) = as_f32((uint32_t)(a5 >> 32)) * v1;
    if (a1->f0x1b0_32 != 0) {
        v2 = 0;
        do {
            v3 = ((uint64_t)v2 << 5) + a1->f0x1a8_64;
            v4 = *(ptr_u *)(v3 + 8);
            if (v4 == NULL) goto continue_b10;
            v5 = (void *)v4->f0x98_64;
            if (v5 == NULL) goto continue_b10;
            if (*(uint8_t *)(v3 + 24) != 0 || a1->f0x10_8 != 0) {
                if (*(uint8_t *)(v3 + 25) == 0 && a1->f0x11_8 == 0) {
                    VCALL(v5, 2)(v5) /* likely */;
                }
            } else {
                VCALL(v4, 1)(v4) /* likely */;
                VCALL(v5, 7)(v5, a2, shadow_2, a4, &a5) /* likely */;
            }
        continue_b10:
            v6 = v2 + 1;
            *(uint8_t *)(v3 + 25) = *(uint8_t *)(v3 + 24);
            v2 = v6;
        } while (v2 < a1->f0x1b0_32);
        a3 = (struct s_140fd1450_2 *)shadow_2;
    }
    a1->f0x11_8 = a1->f0x10_8;
    if (a1->f0x78_64 != 0) {
        local_58 = 0;
        v7 = a1->f0x8c_8;
        local_50 = 0;
        *(uint64_u *)local_4c = 43;
        local_40 = 0;
        local_38 = 0xffffffff;
        local_34 = 0x3f800000;
        local_30 = 0xffffffff;
        local_2c = 1;
        if (v7 != 0 || a4->f0x0_32 != 0) {
            *(uint16_u *)&local_4c[4] = *(uint16_u *)(a2 + 18);
            local_50 = *(uint32_u *)(a2 + 8);
            if ((uint32_t)sub_140fa1890(&local_58) != 1) {
                v8 = a2;
            } else {
                sub_140fd1450(a1, a2, a3, a4, &local_58);
                v8 = (uint64_t)&local_58;
            }
        } else {
            v8 = a2;
        }
        v9 = (struct s_140fd1750_33 *)a1->f0x78_64;
        while (v9 != NULL) {
            sub_140fceb30(v9, v8, a5);
            v9 = (struct s_140fd1750_33 *)v9->f0x8_64;
        }
        sub_140fa1a10(&local_58);
    }
    v10 = (void *)a1->f0x270_64;
    v11 = *(ptr_u *)v10;
    if (a1->f0x309_8 != 0) {
        local_68 = a5;
        VTCALL(v11, 13)(v10) /* likely */;
        return;
    }
    VTCALL(v11, 12)(v10, a2, a5) /* likely */;
    return;
}
