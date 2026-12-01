/* class_141b90da8::class_141b90da8 (78) @ 0x140a05940
 * name: class_141b90da8::class_141b90da8 (78) (vtable); C name class_141b90da8__ctor_78
 * 697 bytes, 27 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0597f (indirect)
 *   0x140a0599a (indirect)
 *   0x140a059b1 (indirect)
 *   0x140a059c2 (indirect)
 *   0x140a059d3 (indirect)
 *   0x140a059e4 (indirect)
 *   0x140a05a24 (indirect)
 *   0x140a05a56 (indirect)
 *   0x140a05a65 (indirect)
 *   0x140a05a74 (indirect)
 *   0x140a05a98 (indirect)
 *   0x140a05ab2 sub_140501ff0
 *   0x140a05ac1 (indirect)
 *   0x140a05aee (indirect)
 *   0x140a05af1 (indirect)
 *   0x140a05b03 (indirect)
 *   0x140a05b13 sub_140501ff0
 *   0x140a05b23 (indirect)
 *   0x140a05b33 sub_140501ff0
 *   0x140a05b43 (indirect)
 *   0x140a05b53 sub_140501ff0
 *   0x140a05b6b (indirect)
 *   0x140a05b78 sub_140506fb0
 *   0x140a05b97 (indirect)
 *   0x140a05ba6 (indirect)
 *   0x140a05bb5 (indirect)
 *   0x140a05bc2 (indirect)
 *   0x140a05bd2 sub_140501ff0
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422dfb70 g_1422dfb70 arg
 *   0x1422dfc70 g_1422dfc70 arg
 *   0x1422dfd70 g_1422dfd70 addr
 *   0x1422f2aa0 g_1422f2aa0 arg
 *   0x1422f2ca0 g_1422f2ca0 addr
 *   0x1422f2da0 g_1422f2da0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_140a05940_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05940_3) == 8, "");

struct s_140a05940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05940_32) == 448, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a05940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05940_33) == 72, "");

struct s_140a05940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05940_34) == 448, "");

// 0x140a05940 class_141b90da8__ctor_78 (697 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_78(struct class_141b90da8 *this, void *a2, void *a3, struct s_140a05940_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v6, v7, v21;
    bool v4, v8;
    uint64_t v5, v9, v20, v23, v25;
    void *v10, *v11, *v22, *v24, *v26, *v28, *v29;
    struct s_140a05940_3 *v12, *v16, *v18;
    struct s_140501ff0_2 *v13, *v15;
    struct s_140501ff0_1 *v14, *v17, *v19;
    struct s_140501ff0_2 *v27;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_141b90da8;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x18_64 = (uint64_t)a4;
    v4 = (uint32_t)VCALL(a4, 7)(a4) /* likely */ != 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x20_32 = this->f0x20_32 | v4;
    v5 = VCALL(a4, 17)(a4) /* likely */;
    this->f0x20_32 = this->f0x20_32 ^ ((((uint32_t)v5 << 1) ^ this->f0x20_32) & 2);
    if ((uint32_t)VCALL(a4, 7)(a4) /* likely */ == 0) {
        v6 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 1) {
        v6 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 2) {
        v6 = 0;
    } else if ((uint32_t)VCALL(a4, 8)(a4) /* likely */ == 0) {
        v6 = 0;
    } else if (v3 == 0) {
        v6 = 4;
    } else {
        v6 = 0;
    }
    v7 = this->f0x20_32 & 0xfffffffb;
    this->f0x24_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_32 = (v7 | v6) & 0xfffffff7;
    this->vt = (void *)&g_141b90da8;
    v8 = v2 != 0;
    if (!v8) {
        if ((uint32_t)VCALL(a4, 52)(a4) /* likely */ == 0) {
            if (v1 == 0 || v3 != 0) {
                v9 = 0;
                goto L_b15;
            }
            this->f0x30_32 = 1;
            v10 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v11 = (void *)VCALL(v10, 97)(v10, 0, 0) /* likely */;
            v12 = (struct s_140a05940_3 *)VCALL(v11, 0)(v11) /* likely */;
            v13 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
            v14 = (struct s_140501ff0_1 *)&g_1422f2da0;
            v9 = sub_140501ff0(v12, v14, v13);
            goto L_b15;
        }
    }
    this->f0x30_32 = 1;
    v15 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
    if (v3 != 0) {
        v16 = a4;
        v17 = (struct s_140501ff0_1 *)&g_1422dfd70;
        v9 = sub_140501ff0(v16, v17, v15);
    } else {
        v18 = a4;
        v19 = (struct s_140501ff0_1 *)&g_1422f2ca0;
        v9 = sub_140501ff0(v18, v19, v15);
    }
L_b15:
    this->f0x50_64 = v9;
    v20 = VCALL(a4, 49)(a4) /* likely */;
    this->f0x48_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    v21 = *(uint32_u *)&g_1422c2a40;
    if (v21 == 4 || v21 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v20 != 0) {
            v22 = (void *)this->f0x8_64;
            v23 = sub_140501ff0(a4, &g_1422f2aa0, VCALL(v22, 10)(v22) /* likely */);
            v24 = (void *)this->f0x8_64;
            this->f0x48_64 = v23;
            v25 = sub_140501ff0(a4, &g_1422dfb70, VCALL(v24, 10)(v24) /* likely */);
            v26 = (void *)this->f0x8_64;
            this->f0x38_64 = v25;
            this->f0x40_64 = sub_140501ff0(a4, &g_1422dfc70, VCALL(v26, 10)(v26) /* likely */);
            return this;
        }
    }
    if (v8) {
        v27 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
    } else if ((uint32_t)VCALL(a4, 52)(a4) /* likely */ != 0) {
        v27 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
    } else if ((uint32_t)sub_140506fb0(a4) != 0) {
        v27 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
    } else {
        v28 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        v29 = (void *)VCALL(v28, 97)(v28, 0, 0) /* likely */;
        a4 = (struct s_140a05940_3 *)VCALL(v29, 0)(v29) /* likely */;
        v27 = (struct s_140501ff0_2 *)VCALL(a2, 10)(a2) /* likely */;
    }
    this->f0x48_64 = sub_140501ff0(a4, &g_1422f2aa0, v27);
    return this;
}
