/* class_141bc1160::vf79 @ 0x1404cb8f0
 * name: class_141bc1160::vf79 (vtable); C name class_141bc1160__vf79
 * 435 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cb98d sub_1403963c0
 *   0x1404cb99b sub_14094d1d0
 *   0x1404cb9b7 (indirect)
 *   0x1404cb9cd (indirect)
 *   0x1404cb9db (indirect)
 *   0x1404cba26 (indirect)
 *   0x1404cba52 (indirect)
 *   0x1404cba61 (indirect)
 * tail calls:
 *   (through a pointer)
 *   class_141bc0e40::vf79
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb30d0 u"Invalid font texture. Using default texture"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141bc1160 (slot 79, overrides class_141bc0e40::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc1160 vtable_141bc1160 [code]
 * interface:
 *   signature: i64@rax class_141bc1160__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1160; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_32, f0xd0_64 */

struct s_1404cb8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb8f0_32) == 124, "");

struct s_1404cb8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb8f0_33) == 132, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404cb8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1432];
    uint64_t f0x598_64; /* struct s_1404cb8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb8f0_34) == 1440, "");

// 0x1404cb8f0 class_141bc1160__vf79 (435 bytes)
// likely: the result (heuristic)
uint64_t class_141bc1160__vf79(struct class_141bc1160 *this, void *a2)
{
    int32_t v1, v3;
    struct s_1404cb8f0_32 *v2;
    struct s_1404cb8f0_33 *v4;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v14;
    void *v6, *v13;

    v1 = this->f0xd0_32;
    if (v1 < 0 || v1 >= *(int32_u *)&g_1424f1f20) {
        return class_141bc0e40__vf79((struct class_141bc0e40 *)this, a2);
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)v1 << 3)) == 0 || v1 == 0) {
        return class_141bc0e40__vf79((struct class_141bc0e40 *)this, a2);
    }
    v2 = (struct s_1404cb8f0_32 *)this->f0xc0_64;
    if (v2 == NULL) {
        return class_141bc0e40__vf79((struct class_141bc0e40 *)this, a2);
    }
    v3 = this->f0xc8_32;
    if (v3 < 0) {
        return class_141bc0e40__vf79((struct class_141bc0e40 *)this, a2);
    }
    if (v3 < (int32_t)v2->f0x78_32) {
        v4 = *(ptr_u *)(v2->f0x70_64 + ((int64_t)v3 << 3));
        if (v4 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Invalid font texture. Using default texture") /* likely */;
            v4 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1432);
        }
        v5 = VCALL(a2, 40)(a2, this->f0xd0_64, v4) /* likely */;
        v6 = *(ptr_u *)a2;
        v7 = VTCALL(v6, 37)(a2, 0, 0, 0) /* likely */;
        v8 = VTCALL(v6, 38)(a2, (uint32_t)v5, (uint32_t)v7) /* likely */;
        v9 = *(uint64_u *)(*(uint64_u *)a2 + 120);
        v10 = ((fn_t)v9)(a2, v9, v4->f0x78_f32 - v4->f0x68_f32, v4->f0x7c_f32 - v4->f0x6c_f32, v4->f0x80_f32 - v4->f0x70_f32) /* likely */;
        v11 = *(uint64_u *)(*(uint64_u *)a2 + 120);
        v12 = ((fn_t)v11)(a2, v11, v4->f0x68_32, v4->f0x6c_32, v4->f0x70_32) /* likely */;
        v13 = *(ptr_u *)a2;
        v14 = VTCALL(v13, 56)(a2, (uint32_t)v8, (uint32_t)v10) /* likely */;
        return VTCALL(v13, 54)(a2, (uint32_t)v14, (uint32_t)v12) /* likely */;
    }
    return class_141bc0e40__vf79((struct class_141bc0e40 *)this, a2);
}
