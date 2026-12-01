/* class_142055090::vf7 @ 0x14161de60
 * name: class_142055090::vf7 (vtable); C name class_142055090__vf7
 * 285 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161ded0 (indirect)
 *   0x14161def4 (indirect)
 *   0x14161df03 class_142029dc8::class_142029dc8
 *   0x14161df1f sub_141560c00
 *   0x14161df2c sub_141560ca0
 *   0x14161df41 sub_141560c00
 *   0x14161df4e sub_141560ca0
 *   0x14161df59 sub_14164b510
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055090 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i8@rax class_142055090__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161de60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14161de60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161de60_2) == 48, "");

struct s_14161de60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14161de60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161de60_3) == 48, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct class_142055090; /* likely: a class, its layout is in types.h */

struct s_14161de60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161de60_32) == 124, "");

struct s_14161de60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161de60_33) == 124, "");

struct s_14161de60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_14161de60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161de60_34) == 136, "");

struct s_14161de60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161de60_35) == 64, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h */

// 0x14161de60 class_142055090__vf7 (285 bytes)
// likely: the result (heuristic)
int8_t class_142055090__vf7(struct class_142055090 *this, struct s_14164b510_0 *a2, struct s_14161de60_2 *a3, struct s_14161de60_3 *a4)
{
    struct s_14161de60_32 *v1;
    struct s_14161de60_33 *v2;
    uint32_t v3, v4, v5, v7;
    uint8_t v6, v8;
    struct s_14161de60_34 *v9;
    void *v10;
    struct class_142029dc8 *v11;
    struct class_142029dc8 *v12;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14161de60_32 *)a3->f0x28_64;
    v2 = (struct s_14161de60_33 *)a4->f0x28_64;
    v3 = v1->f0x78_32;
    v4 = v2->f0x78_32;
    v5 = v3 - 13;
    if (v5 > 1) {
        return 0;
    }
    v6 = ~(v1->f0x70_8 >> 5);
    if ((v6 & 1) == 0) {
        return 0;
    }
    v7 = v4 - 13;
    if (v7 > 1) {
        return 0;
    }
    v8 = ~(v2->f0x70_8 >> 5);
    if ((v8 & 1) == 0) {
        return 0;
    }
    v9 = (struct s_14161de60_34 *)this->vt->vf13(this) /* likely */;
    shadow_2 = 337;
    v10 = *(ptr_u *)(v9->f0x80_64 + 56);
    v11 = (struct class_142029dc8 *)VCALL(v10, 10)(v10, v9->f0x68_32, &shadow_2) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct class_142029dc8 *)class_142029dc8__ctor(v11, v9);
    }
    if (v3 == 13) {
        sub_141560ca0(v12, a3);
    } else if (v3 == 14) {
        sub_141560c00(v12, a3);
    }
    if (v4 == 13) {
        sub_141560ca0(v12, a4);
    } else if (v4 == 14) {
        sub_141560c00(v12, a4);
    }
    sub_14164b510(a2, v12);
    return 1;
}
