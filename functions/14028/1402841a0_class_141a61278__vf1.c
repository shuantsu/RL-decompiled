/* class_141a61278::vf1 @ 0x1402841a0
 * name: class_141a61278::vf1 (vtable); C name class_141a61278__vf1
 * 320 bytes, 9 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b63d0, unwind sub_1419b63e0, unwind sub_1419b63f0, unwind sub_1419b6400
 * calls:
 *   0x1402841c4 (indirect)
 *   0x1402841db class_141a60aa0::class_141a60aa0
 *   0x140284210 sub_1402c4250
 *   0x14028425e sub_1402c4250
 *   0x140284295 sub_1402c4290
 *   0x1402842ac sub_14028f700
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61258 g_141a61258 addr|stored
 *   0x141a61288 g_141a61288 stored
 * class: class_141a61278 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61278 vtable_141a61278 [code]
 * interface:
 *   signature: i64@rax class_141a61278__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402841a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402841a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402841a0_3) == 16, "");

struct s_1402841a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402841a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402841a0_2) == 16, "");

struct s_1402841a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402841a0_1) == 16, "");

struct class_141a61288; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_64, f0x28_64, f0x30_8, f0x38_64, f0x40_8, f0x44_32, f0x48_32 */

struct class_141a61258; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0xc_64, f0x10_32, f0x18_64, f0x20_8, f0x28_8, f0x34_64, f0x40_64, f0x48_8, f0x54_64, f0x60_64, f0x68_8 */

struct s_1402841a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402841a0_32) == 108, "");

struct s_1402841a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402841a0_33) == 108, "");

// 0x1402841a0 class_141a61278__vf1 (320 bytes)
// likely: the result (heuristic)
struct class_141a61288 *class_141a61278__vf1(uint64_t a1, struct s_1402841a0_1 *a2, struct s_1402841a0_2 *a3, struct s_1402841a0_3 *a4)
{
    void *v1;
    struct class_141a61288 *v2;
    struct class_141a61258 *v3;
    uint64_t v4, v6, v7, v8;
    int32_t v5;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_141a61288 *)VCALL(v1, 13)(v1, 80) /* likely */;
    class_141a60aa0__ctor((struct class_141a60aa0 *)v2, a2);
    v2->vt = (void *)&g_141a61288;
    v2->f0x30_8 = 1;
    v2->f0x28_64 = 0;
    v2->f0x1c_64 = 0;
    v2->f0x38_64 = a2->f0x8_64;
    v2->f0x40_8 = 0;
    v3 = (struct class_141a61258 *)sub_1402c4250(112, 16) /* likely */;
    v3->vt = (void *)&g_141a61258;
    v3->f0x20_8 = 1;
    v3->f0x18_64 = 0;
    v3->f0xc_64 = 0;
    v3->f0x28_8 = 0;
    v3->f0x48_8 = 1;
    v3->f0x40_64 = 0;
    v3->f0x34_64 = 0;
    v3->f0x68_8 = 1;
    v3->f0x60_64 = 0;
    v3->f0x54_64 = 0;
    if ((int32_t)v3->f0x10_32 <= 1) {
        v4 = sub_1402c4250(32, 16) /* likely */;
        v5 = v3->f0xc_32;
        if (v5 >= 1) {
            v6 = 0;
            v7 = v5;
            do {
                *(uint128_u *)(v6 + v4) = *(uint128_u *)(v3->f0x18_64 + v6);
                v6 = v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v8 = v3->f0x18_64;
        if (v8 != 0 && v3->f0x20_8 != 0) {
            sub_1402c4290(v8);
        }
        v3->f0x20_8 = 1;
        v3->f0x18_64 = v4;
        v3->f0x10_32 = 2;
    }
    sub_14028f700(v3);
    v2->f0x10_64 = (uint64_t)v3;
    v2->f0x44_32 = *(uint32_u *)(a3->f0x8_64 + 104);
    v2->f0x48_32 = *(uint32_u *)(a4->f0x8_64 + 104);
    return v2;
}
