/* sub_140430310 @ 0x140430310
 * 1045 bytes, 37 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419befe0, unwind sub_1419bf000
 * calls:
 *   0x14043035b class_141bff430::class_141bff430
 *   0x14043036f sub_140550b60
 *   0x140430386 (indirect)
 *   0x14043038b sub_14054abe0
 *   0x140430398 atexit
 *   0x1404303a4 sub_140498d70
 *   0x140430442 sub_14057d9c0
 *   0x140430450 sub_1405778a0
 *   0x140430463 (indirect)
 *   0x14043047a sub_14045cdb0
 *   0x140430494 sub_140a9d7d0
 *   0x1404304d1 sub_1405778a0
 *   0x14043051f (indirect)
 *   0x14043054a sub_1405778a0
 *   0x140430593 (indirect)
 *   0x1404305a7 sub_14041a910
 *   0x1404305b8 sub_1405778a0
 *   0x14043060e (indirect)
 *   0x14043061e sub_14041a810
 *   0x140430625 sub_14041a910
 *   0x140430639 sub_140a8fd90
 *   0x14043064a sub_1405778a0
 *   0x140430698 (indirect)
 *   0x1404306aa sub_1405778a0
 *   0x1404306f8 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f3dd0 g_1424f3dd0 addr
 *   0x1424f4120 g_1424f4120 read|write|arg 8
 *   0x1424f4168 g_1424f4168 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * class: class_141b90f40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140430310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

struct class_141b90f40; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x44_32, f0x7c_32, f0x80_32 */

struct s_140430310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430310_32) == 56, "");

struct s_140430310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430310_33) == 76, "");

struct s_140430310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[236];
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint16_t f0x15c_16;
    uint16_t f0x15e_16;
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430310_34) == 370, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140430310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430310_35) == 1096, "");

// 0x140430310 sub_140430310 (1045 bytes)
// likely: that there is no result (heuristic)
void sub_140430310(struct class_141b90f40 *this, struct s_140a9da90_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v9, v13, v16;
    struct s_140430310_33 *v2;
    int32_t v3, v8;
    void *v4, *v7, *v11, *v14, *v17, *v20, *v23, *v25;
    uint64_t v5, v18, v19, v21, v22, v24;
    struct s_140430310_34 *v10;
    uint16_t v12, v15;
    uint32_t local_48;
    uint8_t local_44[8];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_1424f4168;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4168 = v1 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f4120);
        *(ptr_u *)&g_1424f4120 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f4120);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f4120 + 48))(&g_1424f4120) /* likely */;
        }
        atexit(sub_141a05710);
    }
    v2 = (struct s_140430310_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v2->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x424f3dd0) << 2));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = (void *)v2->f0x0_64;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1424f3dd0) break;
                v9 = *(uint32_u *)(v4 + 16);
                if (v9 == -1) {
                    v4 = NULL;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = *(ptr_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    sub_14057d9c0(&g_1424f4120, *(uint64_u *)&g_1422f6950, *(uint64_u *)a3, v10, 32, 0, 15);
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 148)(v11, v10->f0x60_64) /* likely */;
    sub_14045cdb0((void *)v10 + 280, v10, (void *)a2 + 456);
    sub_140a9d7d0((void *)v10 + 292, a2, v10, 0, 0);
    local_48 = this->f0x40_32;
    *(uint32_u *)local_44 = this->f0x44_32;
    *(uint32_u *)&local_44[4] = this->f0x7c_32;
    local_3c = this->f0x80_32;
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    v12 = v10->f0x158_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, v10->f0x60_64, v10->f0x154_16, v10->f0x156_16, v13, &local_48, 0xffffffff) /* likely */;
    }
    local_48 = a5;
    *(uint64_u *)local_44 = 0;
    local_3c = 0;
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    v15 = v10->f0x15e_16;
    v16 = v15 > 15 ? 16 : (uint32_t)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 134)(v17, v10->f0x60_64, v10->f0x15a_16, v10->f0x15c_16, v16, &local_48, 0xffffffff) /* likely */;
    }
    v18 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1088);
    v19 = sub_14041a910();
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    if (v10->f0x16e_16 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 107)(v20, v10->f0x60_64, v10->f0x16c_16, v10->f0x170_16, v19, v18, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (a6 == 0) {
        v21 = sub_14041a910();
    } else {
        v21 = sub_14041a810();
    }
    v22 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 52);
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    if (v10->f0x162_16 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 107)(v23, v10->f0x60_64, v10->f0x160_16, v10->f0x164_16, v21, v22, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v24 = *(uint64_u *)a4;
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    if (v10->f0x168_16 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 107)(v25, v10->f0x60_64, v10->f0x166_16, v10->f0x16a_16, v21, v24, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
