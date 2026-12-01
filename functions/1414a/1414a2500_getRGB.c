/* getRGB @ 0x1414a2500
 * name: getRGB (registration table, likely)
 * registered (likely) as "getRGB" in the table at 0x142017cf0 (6 entries)
 * 302 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a2519 (indirect)
 *   0x1414a257a sub_14135f720
 *   0x1414a2582 sub_1413cb900
 *   0x1414a25d2 sub_1414e77a0
 *   0x1414a25e0 sub_14135f720
 *   0x1414a2609 (indirect)
 * tail calls:
 *   sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019310 "Color"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getRGB(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a2500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a2500_34 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2500_0) == 56, "");

struct s_1414a2500_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414a2500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2500_32) == 16, "");

struct s_1414a2500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2500_33) == 12, "");

struct s_1414a2500_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2500_34) == 12, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a2500 getRGB (302 bytes)
// likely: that there is no result (heuristic)
void getRGB(struct s_1414a2500_0 *a1)
{
    void *v1, *v2, *v4, *v8;
    uint64_t v3, v10;
    struct s_1414a2500_32 *v5;
    struct s_1414a2500_33 *v6;
    uint32_t v7, v9;
    struct s_1414a2500_34 *v11;
    uint128_t v12;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 21) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 104);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1414a2500_33 *)v5->f0x8_64;
    if (v6 == NULL) {
        v7 = v5->f0x0_32;
        v5->f0x0_32 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
        *(uint64_u *)v4 = 0;
    } else {
        v9 = v6->f0x8_32;
        if (v9 != 0) {
            v6->f0x8_32 = v9 + 1;
            v6->f0x8_32 = v6->f0x8_32 + 1;
            sub_14135f720(v6);
            v10 = sub_1413cb900(v6);
            v11 = (struct s_1414a2500_34 *)a1->f0x8_64;
            v12 = *(uint128_u *)(v10 + 16);
            if (v11->f0x0_8 >= 5) {
                sub_1414e77a0(v11);
            }
            v11->f0x0_8 = 4;
            v11->f0x8_32 = (uint8_t)-(uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6))) | (((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v12)) * 0xffff0000) & 0xff0000) | (((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5))) * 0xffffff00) & 0xff00);
            sub_14135f720(v6);
        }
    }
    return;
}
