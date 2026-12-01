/* class_1420533e0::vf53 @ 0x141644830
 * name: class_1420533e0::vf53 (vtable); C name class_1420533e0__vf53
 * 560 bytes, 29 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164487a sub_14164adf0
 *   0x1416448a8 sub_141652840
 *   0x1416448b9 sub_141640f40
 *   0x1416448da sub_141633190
 *   0x1416448fc sub_141639970
 *   0x14164490d sub_141640f40
 *   0x14164492f sub_141633190
 *   0x14164495b (indirect)
 *   0x141644964 sub_141650390
 *   0x141644995 sub_14161bd80
 *   0x1416449c3 (indirect)
 *   0x1416449cc sub_141650390
 *   0x1416449fa (indirect)
 *   0x141644a16 sub_141650390
 *   0x141644a21 sub_14162c330
 *   0x141644a38 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 53, introduced)
 * vtable slots:
 *   slot 53 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf53(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf51 at 0x141644366, through class_1420533e0::vf53
 */
struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x80_64 */

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141644830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644830_32) == 177, "");

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

// 0x141644830 class_1420533e0__vf53 (560 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf53(struct class_1420533e0 *this, void *a2, struct s_14161bd80_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v16;
    struct s_141633190_1 *v5;
    struct s_141644830_32 *v6;
    uint32_t v7, v9, v12, v14, v18, v20;
    void *v8, *v10, *v13, *v15, *v19, *v21, *v22;
    uint8_t v11;
    bool v17;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = a5;
    *(uint64_u *)local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    sub_14164adf0(this, local_68, a2, a4, v1);
    v2 = local_60;
    v3 = *(uint64_u *)local_68;
    local_48 = 0;
    v4 = (uint32_t)v2 != 0 ? v3 : 0;
    *(uint64_u *)local_40 = 0;
    if (this->f0x80_64 != 0) {
        v5 = (struct s_141633190_1 *)sub_141652840(this, a2);
        if (v5 != NULL) {
            v6 = (struct s_141644830_32 *)this->f0x48_64;
            sub_141633190(v6, v5, sub_141640f40(), &local_48, (uint32_t)v2, v4, 0);
            goto L_b10;
        }
    }
    *(uint32_u *)local_68 = 0;
    local_60 = 0;
    if ((uint8_t)sub_141639970(this, local_68, a2) == 0) {
        v7 = *(uint32_u *)local_68;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(local_68);
            } else {
                v8 = (void *)local_60;
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v8 = v9 - 1;
                if (v9 == 1) {
                    v10 = *(ptr_u *)&g_14251f348;
                    VCALL(v10, 12)(v10, v8) /* likely */;
                }
            }
        }
        v11 = 0;
        goto L_b20;
    }
    v6 = (struct s_141644830_32 *)this->f0x48_64;
    sub_141633190(v6, local_68, sub_141640f40(), &local_48, (uint32_t)v2, v4, 0);
    v12 = *(uint32_u *)local_68;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(local_68);
        } else {
            v13 = (void *)local_60;
            v14 = *(uint32_u *)v13;
            *(uint32_u *)v13 = v14 - 1;
            if (v14 == 1) {
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v13) /* likely */;
            }
        }
    }
L_b10:
    v16 = this->f0x48_64 + 176;
    v17 = *(uint8_t *)v16 == 0;
    v11 = v17;
    if (v17) {
        if (a3 != NULL) {
            sub_14161bd80(this, &local_48, a3);
        }
    } else {
        *(uint8_t *)v16 = 0;
    }
L_b20:
    v18 = local_48;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            v19 = *(ptr_u *)local_40;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v19) /* likely */;
            }
            local_48 = local_48 & 0xfffffde0;
            *(uint128_u *)local_40 = 0;
            local_30 = 0;
        }
    }
    sub_14162c330(v3, v2);
    if (v3 != 0) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v3) /* likely */;
    }
    return v11;
}
