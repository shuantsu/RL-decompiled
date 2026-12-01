/* sub_141580f00 @ 0x141580f00
 * 355 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580f3c sub_141613380
 *   0x141580f47 sub_14165ad20
 *   0x141580f5b sub_1413c5580
 *   0x141580f76 sub_141626760
 *   0x141580f9d (indirect)
 *   0x141580fb3 class_1420549c8::class_1420549c8
 *   0x141580fce sub_141653cf0
 *   0x141580fef sub_1413849b0
 *   0x141581011 sub_141622590
 *   0x141581030 sub_141650600
 *   0x141581037 sub_141650390
 *   0x141581045 (indirect)
 *   0x14158104b sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141580f00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613530_1; /* likely: accessed elsewhere (types.h) */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141580f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141580f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580f00_0) == 48, "");

struct s_141580f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141580f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580f00_32) == 136, "");

struct s_141580f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[664];
    uint64_t f0x2d8_64; /* struct s_141580f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580f00_33) == 736, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141580f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580f00_34) == 28, "");

struct class_1420549c8; /* likely: a class, its layout is in types.h */

struct s_141580f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413849b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580f00_35) == 24, "");

struct s_1413849b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141580f00 sub_141580f00 (355 bytes)
// likely: that there is no result (heuristic)
void sub_141580f00(struct s_141580f00_0 *a1, struct s_141622590_0 *a2, uint32_t a3, struct s_141613530_1 *a4)
{
    void *v1;
    struct class_1420549c8 *v2;
    struct class_1420549c8 *v3;
    struct s_1413849b0_0 *v4;
    uint64_t v5;
    uint32_t v6, v9;
    struct s_141580f00_33 *v7;
    struct s_141580f00_34 *v8;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 > 1) {
        if (*(uint8_t *)sub_141626760((void *)a4 + 32, shadow_2, &local_48) == 0) {
            return;
        }
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56);
        v2 = (struct class_1420549c8 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_1420549c8 *)class_1420549c8__ctor(v2, a4, local_48, 0);
        }
        if (a3 >= 3) {
            sub_141653cf0(v3, a3 - 2, (void *)a4 + 64);
        }
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
        v5 = sub_1413849b0(v4, v3);
        local_40 = 3;
        local_38 = 0;
        local_30 = v5;
        sub_141622590(a2, &local_40);
        v6 = local_40;
        if ((uint8_t)(v6 & 0x1f) >= 10) {
            if (((uint8_t)(v6 >> 9) & 1) == 0) {
                sub_141650390(&local_40);
            } else {
                sub_141650600(&local_40);
            }
        }
        v3->vt->vf1(v3, v4) /* likely */;
        sub_14135f700(v3);
    } else {
        v7 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v7, sub_141613380(&local_40, 1063, v7));
        v8 = (struct s_141580f00_34 *)local_38;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    return;
}
