/* sub_141286300 @ 0x141286300
 * 762 bytes, 23 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128630e __chkstk
 *   0x141286375 sub_140278d80
 *   0x14128639f (indirect)
 *   0x1412863ad sub_1403e9b40
 *   0x1412863dd sub_1412cd5f0
 *   0x1412863f2 memmove (import)
 *   0x141286409 sub_141285ad0
 *   0x14128641d sub_140278d80
 *   0x141286447 (indirect)
 *   0x141286455 sub_1403e9b40
 *   0x141286487 sub_1412cd5f0
 *   0x141286497 sub_1411efab0
 *   0x1412864a5 sub_1411efab0
 *   0x1412864b8 sub_1411efab0
 *   0x1412864ca sub_141285ad0
 *   0x1412864d2 sub_140278d80
 *   0x1412864fe (indirect)
 *   0x14128650c sub_1403e9b40
 *   0x14128653e sub_1412cd5f0
 *   0x14128654f sub_1412d18c0
 *   0x141286571 sub_14000b770
 *   0x141286588 sub_14000b700
 *   0x141286597 sub_14000b700
 *   0x1412865a6 sub_14000b700
 *   0x1412865b3 sub_14000b700
 *   0x1412865cd sub_14000b700
 *   0x1412865e5 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141286300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141286300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286300_0) == 48, "");

struct s_141286300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286300_32) == 392, "");

struct s_141286300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286300_33) == 392, "");

struct s_141286300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286300_34) == 392, "");

// 0x141286300 sub_141286300 (762 bytes)
// likely: the result (heuristic)
int32_t sub_141286300(struct s_141286300_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v11, v13;
    struct s_141286300_32 *v2;
    uint32_t v4, v9, v12;
    void *v6;
    struct s_141286300_33 *v7;
    struct s_141286300_34 *v10;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[24];

    __chkstk();
    if (a4 < 24) {
        v1 = 0xffffffff;
        return v1;
    }
    if (a2 == NULL) {
        return a4 - 16;
    }
    a1->f0x28_64 = 0x521e8792ca2dd4a;
    v2 = (struct s_141286300_32 *)sub_140278d80(a1);
    v3 = v2->f0x180_64;
    if (v3 == 0) {
        v4 = (uint32_t)sub_1403e9b40(a1);
        sub_1412cd5f0(a3, local_80, 8, v2, (void *)v2 + 128, (void *)v2 + 256, (void *)a1 + 40, v4);
    } else {
        ((fn_t)v3)(a3, local_80, 8, v2, (void *)a1 + 40) /* likely */;
    }
    if (a2 == a3) {
        memmove(a2, a2 + 8, a4 - 8) /* likely */;
        a3 = a3 - 8;
    }
    v5 = a4 - 16;
    sub_141285ad0(a1, a2, a3 + 8, v5);
    v6 = a3 + (a4 - 8);
    local_88 = (uint64_t)v6;
    v7 = (struct s_141286300_33 *)sub_140278d80(a1);
    v8 = v7->f0x180_64;
    if (v8 == 0) {
        v9 = (uint32_t)sub_1403e9b40(a1);
        sub_1412cd5f0(local_88, local_78, 8, v7, (void *)v7 + 128, (void *)v7 + 256, (void *)a1 + 40, v9);
    } else {
        ((fn_t)v8)(v6, local_78, 8, v7, (void *)a1 + 40) /* likely */;
    }
    sub_1411efab0(local_80, 0, 8);
    sub_1411efab0(a2, 0, v5);
    sub_1411efab0((void *)a1 + 40, local_78, 8);
    sub_141285ad0(a1, a2, a2, v5);
    v10 = (struct s_141286300_34 *)sub_140278d80(a1);
    v11 = v10->f0x180_64;
    if (v11 == 0) {
        v12 = (uint32_t)sub_1403e9b40(a1);
        sub_1412cd5f0(local_80, local_80, 8, v10, (void *)v10 + 128, (void *)v10 + 256, (void *)a1 + 40, v12);
    } else {
        ((fn_t)v11)(local_80, local_80, 8, v10, (void *)a1 + 40) /* likely */;
    }
    v13 = sub_1412d18c0(a2, v5, local_70, /*out r12*/ &v1);
    if (v13 != 0) {
        if ((uint32_t)sub_14000b770(local_70, local_80, 8) == 0) {
            v1 = (uint32_t)v5;
        }
    }
    sub_14000b700(local_80, 8);
    sub_14000b700(local_70, 20);
    sub_14000b700(local_78, 8);
    sub_14000b700((void *)a1 + 40, 8);
    if ((uint32_t)v1 == -1) {
        sub_14000b700(a2, v5);
    }
    return v1;
}
