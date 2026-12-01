/* sub_14071e540 @ 0x14071e540
 * 327 bytes, 21 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071e550 sub_1406b84c0
 *   0x14071e562 sub_140610310
 *   0x14071e58f sub_14094d1d0
 *   0x14071e5c0 sub_1405b75e0
 *   0x14071e5cc sub_1405bb330
 *   0x14071e627 sub_1403a9c70
 *   0x14071e63a (indirect)
 * tail calls:
 *   sub_14071d740
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fc680 g_1424fc680 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14071e540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14071e540_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[548];
            uint8_t f0x224_8;
            uint8_t _pad_0x225[91];
            uint8_t f0x280_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[548];
            uint32_t f0x224_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e540_0) == 641, "");

struct s_140610310_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14071e540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e540_32) == 1608, "");

struct s_14071e540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14071e540_34 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14071e540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e540_33) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071e540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071e540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e540_34) == 136, "");

// 0x14071e540 sub_14071e540 (327 bytes)
// likely: that there is no result (heuristic)
void sub_14071e540(struct s_14071e540_0 *a1)
{
    struct s_140610310_0 *v1;
    struct s_14071e540_33 *v2;
    void *v3, *v6;
    struct s_14071e540_34 *v4;
    uint64_t v5, v7;
    uint32_t local_18;
    uint8_t local_14;
    uint32_t local_10;

    v1 = (struct s_140610310_0 *)sub_1406b84c0();
    if (v1 != NULL) {
        sub_140610310(v1, 1);
    }
    if ((a1->f0x224_8 & 1) != 0) {
        if (a1->f0x280_8 != 0) {
            v2 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
            while (v2 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v3 = *(ptr_u *)&g_1424f7c98;
                if (v3 != NULL) {
                    v4 = (struct s_14071e540_34 *)v2->f0x50_64;
                    if (v4 == NULL) goto continue_b14;
                    while (v4 != v3) {
                        v4 = (struct s_14071e540_34 *)v4->f0x80_64;
                        if (v4 == NULL) goto continue_b14;
                    }
                }
                v5 = *(uint64_u *)&g_1424fc680;
                local_14 = a1->f0x280_8;
                v6 = (void *)v2->f0x0_64;
                local_18 = 0;
                local_10 = 0x3f800000;
                v7 = *(uint64_u *)(v6 + 536);
                ((fn_t)v7)(v2, sub_1403a9c70(v2, v5, 0), &local_18, 0) /* likely */;
            continue_b14:
                v2 = (struct s_14071e540_33 *)v2->f0x298_64;
            }
        }
    }
    a1->f0x224_32 = a1->f0x224_32 & 0xfffffffc;
    if ((a1->f0x224_8 & 4) != 0) {
        return;
    }
    sub_14071d740(a1, __noarg, 1) /* likely */; return;
}
