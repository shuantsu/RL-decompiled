/* class_141b90da8::class_141b90da8 (81) @ 0x140a6d110
 * name: class_141b90da8::class_141b90da8 (81) (vtable); C name class_141b90da8__ctor_81
 * 390 bytes, 9 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6d133 (indirect)
 *   0x140a6d15e class_141b90da8::class_141b90da8 (79)
 *   0x140a6d17b (indirect)
 *   0x140a6d186 (indirect)
 *   0x140a6d193 sub_140506fb0
 *   0x140a6d1b2 (indirect)
 *   0x140a6d1c1 (indirect)
 *   0x140a6d1ce (indirect)
 *   0x140a6d1f3 (indirect)
 *   0x140a6d1f5 (indirect)
 *   0x140a6d207 (indirect)
 *   0x140a6d217 sub_140501ff0
 *   0x140a6d227 (indirect)
 *   0x140a6d237 sub_140501ff0
 *   0x140a6d246 (indirect)
 *   0x140a6d256 sub_140501ff0
 *   0x140a6d265 (indirect)
 *   0x140a6d275 sub_140501ff0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6990 g_1422f6990 arg
 *   0x1422f6a90 g_1422f6a90 arg
 *   0x1422f6b90 g_1422f6b90 arg
 *   0x1422f6c90 g_1422f6c90 arg
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_140a6d110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d110_32) == 8, "");

struct s_140a6d110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d110_33) == 448, "");

struct s_140a6d110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d110_34) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a6d110 class_141b90da8__ctor_81 (390 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_81(struct class_141b90da8 *this, void *a2, void *a3)
{
    struct s_140a6d110_32 *v1;
    void *v2, *v3, *v6, *v8;
    uint64_t v4, v7;
    uint32_t v5;

    class_141b90da8__ctor_79(this, a2, a3, VCALL(a3, 0)(a3) /* likely */, 0, 0, 0, 0, 0);
    this->f0x40_64 = 0;
    this->vt = (void *)&g_141b90da8;
    this->f0x48_64 = 0;
    v1 = (struct s_140a6d110_32 *)VCALL(a3, 0)(a3) /* likely */;
    if ((uint32_t)VCALL(v1, 52)(v1) /* likely */ == 0) {
        if ((uint32_t)sub_140506fb0(v1) == 0) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v3 = (void *)VCALL(v2, 97)(v2, 0, 0) /* likely */;
            v1 = (struct s_140a6d110_32 *)VCALL(v3, 0)(v3) /* likely */;
            goto L_b8;
        }
    }
    v4 = VCALL(v1, 49)(v1) /* likely */;
    v5 = *(uint32_u *)&g_1422c2a40;
    if (v5 == 4 || v5 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v4 != 0) {
            v6 = (void *)this->f0x8_64;
            v7 = sub_140501ff0(v1, &g_1422f6a90, VCALL(v6, 10)(v6) /* likely */);
            v8 = (void *)this->f0x8_64;
            this->f0x40_64 = v7;
            this->f0x48_64 = sub_140501ff0(v1, &g_1422f6b90, VCALL(v8, 10)(v8) /* likely */);
        }
    }
L_b8:
    this->f0x30_64 = sub_140501ff0(v1, &g_1422f6990, VCALL(a2, 10)(a2) /* likely */);
    this->f0x38_64 = sub_140501ff0(v1, &g_1422f6c90, VCALL(a2, 10)(a2) /* likely */);
    return this;
}
