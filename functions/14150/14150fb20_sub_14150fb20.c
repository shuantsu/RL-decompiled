/* sub_14150fb20 @ 0x14150fb20
 * 634 bytes, 24 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150fb76 (indirect)
 *   0x14150fba8 sub_141513a60
 *   0x14150fbee sub_14152c090
 *   0x14150fbfa sub_141522040
 *   0x14150fc16 sub_14151f780
 *   0x14150fc2e sub_141517940
 *   0x14150fc40 sub_1414d64f0
 *   0x14150fc8d sub_1413c4ca0
 *   0x14150fcc1 sub_1414e0de0
 *   0x14150fcd8 sub_1413c5580
 *   0x14150fce6 sub_1414e77a0
 *   0x14150fcfe sub_1415147e0
 *   0x14150fd0d sub_1414e77a0
 *   0x14150fd3e sub_1413c4ca0
 *   0x14150fd6c sub_1414e0de0
 *   0x14150fd7b sub_1413c5580
 *   0x14150fd87 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142022ce8 "onResize"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * interface:
 *   signature: void sub_14150fb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150fb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150fb20_37 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_14150fb20_33 * */
    uint64_t f0xe8_64; /* struct s_14150fb20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_1) == 240, "");

struct s_14150fb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150fb20_35 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141513a60_1 * */
    uint8_t _pad_0x40[40];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_32) == 105, "");

struct s_14150fb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14150fb20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_33) == 40, "");

struct s_14150fb20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_34) == 24, "");

struct s_14150fb20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150fb20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_35) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_14150fb20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_36) == 28, "");

struct s_14150fb20_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_37) == 1, "");

struct s_14150fb20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150fb20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_39) == 28, "");

struct s_14150fb20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_40) == 28, "");

struct s_14150fb20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_41) == 28, "");

struct s_14150fb20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fb20_42) == 28, "");

// 0x14150fb20 sub_14150fb20 (634 bytes)
// likely: that there is no result (heuristic)
void sub_14150fb20(void *a1, struct s_14150fb20_1 *a2)
{
    struct s_14150fb20_32 *v1, *v7;
    void *v2, *v6, *v14;
    struct s_14150fb20_41 *v3;
    struct s_14150fb20_42 *v4;
    uint32_t v5, v10, v12, v15, v18;
    struct s_14150fb20_36 *v8;
    uint128_t v9, v11;
    struct s_14150fb20_37 *v13, *v19;
    struct s_14150fb20_39 *v16;
    struct s_14150fb20_40 *v17;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_14150fb20_32 *)a2->f0xe8_64;
    if (v1->f0x68_8 != 1) {
        v2 = (void *)(a1 == NULL ? 0 : (uint64_t)a1 + 32);
        v3 = (struct s_14150fb20_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), "onResize", 8, 0);
        local_98 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        if (v2 != NULL) {
            *(uint64_u *)local_88 = 0;
            local_90 = (uint64_t)&g_1420212a0;
            sub_1414e0de0(a2, v2, &local_98, &local_90);
        }
        v4 = (struct s_14150fb20_42 *)local_98;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
        VCALL(v6, 18)(v6, &local_48) /* likely */;
        v7 = (struct s_14150fb20_32 *)a2->f0xe8_64;
        local_70 = 0;
        v8 = (struct s_14150fb20_36 *)sub_141513a60(a2, v7->f0x38_64, *(uint64_u *)(v7->f0x28_64 + 24) + 432, 0, 0xffffffff) /* likely */;
        v9 = v_fconvert32to64x2((uint64_t)local_44);
        local_90 = v_fconvert32to64x2((uint64_t)local_48);
        v10 = local_40;
        *(uint64_u *)local_88 = v9;
        v11 = v_fconvert32to64x2((uint64_t)local_3c);
        local_80 = v_fconvert32to64x2((uint64_t)v10);
        local_78 = v11;
        sub_14152c090(v8, a2, &local_90);
        sub_141522040(&local_70, v8);
        if (v8 != NULL) {
            v12 = v8->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v8->f0x18_32 = v12 - 1;
                sub_14151f780(v8);
            }
        }
        a2->f0x8_64 = a2->f0x8_64 + 32;
        if (a2->f0x8_64 >= a2->f0x18_64) {
            sub_141517940((void *)a2 + 8);
        }
        v13 = (struct s_14150fb20_37 *)a2->f0x8_64;
        if (v13 != NULL) {
            sub_1414d64f0(v13, &local_70);
        }
        v14 = (void *)(a1 == NULL ? 0 : (uint64_t)a1 + 32);
        v15 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
        v16 = (struct s_14150fb20_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onResize", 8, 0);
        local_98 = (uint64_t)v16;
        v16->f0x18_32 = v16->f0x18_32 + 1;
        if (v14 != NULL) {
            *(uint32_u *)local_88 = 1;
            local_90 = (uint64_t)&g_1420212a0;
            *(uint32_u *)&local_88[4] = v15;
            sub_1414e0de0(a2, v14, &local_98, &local_90);
        }
        v17 = (struct s_14150fb20_40 *)local_98;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
        v19 = (struct s_14150fb20_37 *)a2->f0x8_64;
        if (v19->f0x0_8 >= 5) {
            sub_1414e77a0(v19);
        }
        a2->f0x8_64 = a2->f0x8_64 - 32;
        if (a2->f0x8_64 < a2->f0x10_64) {
            sub_1415147e0((void *)a2 + 8);
        }
        if (local_70 >= 5) {
            sub_1414e77a0(&local_70);
        }
    }
    return;
}
