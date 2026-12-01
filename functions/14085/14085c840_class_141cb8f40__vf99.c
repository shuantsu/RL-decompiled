/* class_141cb8f40::vf99 @ 0x14085c840
 * name: class_141cb8f40::vf99 (vtable); C name class_141cb8f40__vf99
 * 446 bytes, 30 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085c897 sub_140876610
 *   0x14085c8d0 sub_1405b61e0
 *   0x14085c8dc sub_1405ba710
 *   0x14085c941 sub_1405f1ec0
 *   0x14085c94d sub_1405f55a0
 *   0x14085c99c sub_1402e5da0
 *   0x14085c9d9 sub_140324820
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb25e8 u"Target"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fa070 g_1424fa070 read|write 8
 * class: class_141cb8f40 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cb8f40 vtable_141cb8f40 [code]
 * interface:
 *   signature: void class_141cb8f40__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb8f40; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

struct s_14085c840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085c840_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c840_32) == 124, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085c840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085c840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c840_33) == 136, "");

struct s_14085c840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085c840_35 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c840_34) == 176, "");

struct s_14085c840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085c840_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c840_35) == 136, "");

// 0x14085c840 class_141cb8f40__vf99 (446 bytes)
// likely: that there is no result (heuristic)
void class_141cb8f40__vf99(struct class_141cb8f40 *this)
{
    int32_t v1, v8, v12;
    void *v2, *v5, *v10;
    uint64_t v3, v7;
    struct s_14085c840_32 *v4;
    struct s_14085c840_33 *v6;
    struct s_14085c840_34 *v9;
    struct s_14085c840_35 *v11;
    uint64_t local_28;
    uint8_t local_20[8];

    if (this->f0x160_64 == 0) {
        return;
    }
    if (this->f0x168_64 == 0) {
        return;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"Target");
    v1 = *(uint32_u *)local_20;
    if (v1 >= 1) {
        v2 = (void *)local_28;
        v3 = (uint32_t)v1;
        do {
            v4 = *(ptr_u *)*(uint64_u *)v2;
            if (v4 == NULL) goto continue_b26;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v5 = *(ptr_u *)&g_1424f7ea8;
            if (v5 != NULL) {
                v6 = (struct s_14085c840_33 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b26;
                while (v6 != v5) {
                    v6 = (struct s_14085c840_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b26;
                }
            }
            if ((int32_t)v4->f0x78_32 < 1) goto continue_b26;
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v4->f0x70_64);
                if (v9 == NULL) goto continue_b25;
                if (*(uint64_u *)&g_1424fa070 == 0) {
                    *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
                    sub_1405f55a0();
                }
                v10 = *(ptr_u *)&g_1424fa070;
                if (v10 != NULL) {
                    v11 = (struct s_14085c840_35 *)v9->f0x50_64;
                    if (v11 == NULL) goto continue_b25;
                    while (v11 != v10) {
                        v11 = (struct s_14085c840_35 *)v11->f0x80_64;
                        if (v11 == NULL) goto continue_b25;
                    }
                }
                if (v9->f0xa0_64 == this->f0x160_64) {
                    sub_1402e5da0(this->f0x168_64 + 104, (void *)v9 + 168);
                    v9->f0xa8_64 = this->f0x168_64;
                }
            continue_b25:
                v12 = v8 + 1;
                v7 = v7 + 8;
                v8 = v12;
            } while (v8 < (int32_t)v4->f0x78_32);
        continue_b26:
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (local_28 != 0) {
        sub_140324820(local_28) /* likely */;
    }
    return;
}
