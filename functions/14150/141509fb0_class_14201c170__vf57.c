/* class_14201c170::vf57 @ 0x141509fb0
 * name: class_14201c170::vf57 (vtable); C name class_14201c170__vf57
 * 550 bytes, 34 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509fd9 (indirect)
 *   0x14150a01e (indirect)
 *   0x14150a060 sub_141534a60
 *   0x14150a078 sub_141517940
 *   0x14150a08b sub_1414d64f0
 *   0x14150a09c sub_1414e77a0
 *   0x14150a0bf sub_141521210
 *   0x14150a0db sub_14150a4e0
 *   0x14150a121 sub_1414f2340
 *   0x14150a131 sub_14135f720
 *   0x14150a149 sub_1414e77a0
 *   0x14150a161 sub_1415147e0
 *   0x14150a193 sub_1414dc8a0
 *   0x14150a1a9 sub_1414e77a0
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 57, introduced)
 * vtable slots:
 *   slot 57 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf57(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c170::vf52 at 0x14150a40c, through class_14201c170::vf57
 */
struct s_141509fb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509fb0_1) == 110, "");

struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_141509fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141509fb0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509fb0_32) == 32, "");

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141509fb0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509fb0_33) == 1, "");

struct s_14150a4e0_2; /* likely: accessed elsewhere (types.h) */

struct s_141509fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509fb0_34) == 12, "");

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

// 0x141509fb0 class_14201c170__vf57 (550 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf57(struct class_14201c170 *this, struct s_141509fb0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    void *v2;
    struct s_141509fb0_32 *v3;
    uint32_t v4, v14;
    int32_t v5, v7, v9;
    struct s_141534a60_1 *v6;
    struct s_141509fb0_33 *v8, *v15;
    struct s_14150a4e0_2 *v10;
    uint8_t v11;
    struct s_141509fb0_34 *v12;
    bool v13;
    struct s_1414dc8a0_3 *v16;
    uint8_t local_68;
    uint8_t local_48;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 82)(a2) /* likely */ != 3) {
        return 0;
    }
    v1 = a2->f0x6d_8;
    local_68 = 0;
    v2 = (void *)a2 + (v1 << 2);
    v3 = (struct s_141509fb0_32 *)VCALL(v2, 30)(v2) /* likely */;
    v4 = a6;
    v5 = v4 - 1;
    if (v5 >= 0) {
        v6 = (struct s_141534a60_1 *)((int64_t)v5 * 48 + a5);
        v7 = v5;
        do {
            local_48 = 0;
            sub_141534a60(this, v6, &local_48);
            v3->f0x8_64 = v3->f0x8_64 + 32;
            if (v3->f0x8_64 >= v3->f0x18_64) {
                sub_141517940((void *)v3 + 8);
            }
            v8 = (struct s_141509fb0_33 *)v3->f0x8_64;
            if (v8 != NULL) {
                sub_1414d64f0(v8, &local_48);
            }
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
            v9 = v7 - 1;
            v6 = (void *)v6 - 48;
            v7 = v9;
        } while (v7 > -1);
    }
    if (this->f0x78_64 != 0) {
        v10 = (struct s_14150a4e0_2 *)sub_141521210(this, a3);
        if (v10 != NULL) {
            v11 = (uint8_t)sub_14150a4e0(this, a3, v10, &local_68, v4);
            goto L_b18;
        }
    }
    v12 = *(ptr_u *)(v2 + 32);
    v13 = v12 == NULL;
    if (!v13) {
        v12->f0x8_32 = v12->f0x8_32 + 1;
    }
    v11 = (uint8_t)sub_1414f2340(a3, &local_68, v2 + 8, v2 + 56, v4, (uint32_t)((*(uint64_u *)(v2 + 64) - *(uint64_u *)(v2 + 72)) >> 5) + ((*(uint32_u *)(v2 + 104) << 5) - 32));
    if (!v13) {
        sub_14135f720(v12);
    }
L_b18:
    v14 = v4;
    while (v14 != 0) {
        v15 = (struct s_141509fb0_33 *)v3->f0x8_64;
        if (v15->f0x0_8 >= 5) {
            sub_1414e77a0(v15);
        }
        v3->f0x8_64 = v3->f0x8_64 - 32;
        if (v3->f0x8_64 < v3->f0x10_64) {
            sub_1415147e0((void *)v3 + 8);
        }
        v14 = v14 - 1;
    }
    if (v11 != 0) {
        v16 = (struct s_1414dc8a0_3 *)shadow_3;
        if (v16 != NULL) {
            sub_1414dc8a0(this, v3, &local_68, v16);
        }
    }
    if (local_68 >= 5) {
        sub_1414e77a0(&local_68);
    }
    return v11;
}
