/* class_1420533e0::vf42 @ 0x141627490
 * name: class_1420533e0::vf42 (vtable); C name class_1420533e0__vf42
 * 222 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416274d5 (indirect)
 *   0x1416274e3 class_142028128::class_142028128
 *   0x141627513 sub_14161bd80
 *   0x141627541 (indirect)
 *   0x141627559 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf42(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct s_141627490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_141627490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627490_32) == 552, "");

struct s_141627490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141627490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627490_33) == 208, "");

struct s_141627490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141627490_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627490_34) == 136, "");

struct s_141627490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627490_35) == 64, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

// 0x141627490 class_1420533e0__vf42 (222 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf42(struct class_1420533e0 *this, struct s_14161bd80_2 *a2)
{
    struct s_141627490_32 *v1;
    struct s_141627490_34 *v2;
    void *v3, *v7, *v9;
    struct class_142028128 *v4;
    uint128_t v5;
    uint32_t v6, v8;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141627490_32 *)this->f0x48_64;
    shadow_0 = 337;
    v2 = *(ptr_u *)(v1->f0x220_64 + 200);
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_142028128 *)VCALL(v3, 10)(v3, v2->f0x68_32, &shadow_0) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_142028128 *)class_142028128__ctor(v4, v2);
    }
    *(ptr_u *)local_38 = v4;
    v5 = *(uint128_u *)local_38;
    local_20 = 0;
    local_28 = 12;
    local_18 = v5;
    sub_14161bd80(this, &local_28, a2);
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v7 = (void *)local_20;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v7) /* likely */;
            return;
        }
    }
    return;
}
