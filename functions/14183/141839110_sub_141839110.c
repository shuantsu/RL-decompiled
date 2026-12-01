/* sub_141839110 @ 0x141839110
 * 394 bytes, 12 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141839153 sub_1417ab840
 *   0x141839162 sub_1409c5b10
 *   0x141839173 (indirect)
 *   0x14183918e (indirect)
 *   0x141839197 (indirect)
 *   0x1418391b3 (indirect)
 *   0x1418391c4 sub_1418392a0
 *   0x1418391e9 (indirect)
 *   0x1418391f3 (indirect)
 *   0x14183920a sub_1418154a0
 *   0x141839217 (indirect)
 *   0x141839228 (indirect)
 *   0x14183925f (indirect)
 *   0x14183926d (indirect)
 *   0x141839282 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142082628 "Frame"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141839110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839110_0) == 40, "");

struct s_141839110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839110_32) == 72, "");

struct s_141839110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839110_33) == 40, "");

struct s_141839110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839110_34) == 40, "");

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141839110 sub_141839110 (394 bytes)
// likely: that there is no result (heuristic)
void sub_141839110(struct s_141839110_0 *a1, uint64_t a2)
{
    struct s_141839110_32 *v1, *v10;
    uint64_t v2, v15;
    void *v3, *v5, *v7, *v8, *v11, *v12, *v14, *v18;
    struct s_141839110_33 *v4;
    struct s_141839110_34 *v6;
    struct s_1418392a0_1 *v9;
    uint32_t v13, v19;
    uint128_t v16, v17;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    v1 = (struct s_141839110_32 *)a1->f0x20_64;
    if (v1->f0x40_64 == 0) {
        sub_1417ab840((void *)v1 + 120, &local_78, a2);
        v2 = (uint64_t)&local_78;
    } else {
        v2 = a2;
    }
    sub_1409c5b10(v2, local_88);
    v3 = (void *)a1->f0x18_64;
    VCALL(v3, 16)(v3, local_88) /* likely */;
    v4 = *(ptr_u *)&g_1425578c8;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
    if ((uint8_t)VCALL(v5, 3)(v5) /* likely */ != 0) {
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        v8 = *(ptr_u *)v7;
        v9 = (struct s_1418392a0_1 *)sub_1418392a0(a1, &local_78);
        VTCALL(v8, 14)(v7, v9, a1, 0, "Frame", 1) /* likely */;
    }
    v10 = (struct s_141839110_32 *)a1->f0x20_64;
    v11 = (void *)VCALL(v10, 1)(v10) /* likely */;
    sub_1418154a0(v11 + 168, a1->f0x20_64, 0x4000);
    v12 = *(ptr_u *)v11;
    if ((uint32_t)VTCALL(v12, 171)(v11, v12, 0x4000) /* likely */ != 0) {
        v13 = 0;
        for (;;) {
            v14 = (void *)a1->f0x18_64;
            v15 = VCALL(v14, 8)(v14) /* likely */;
            v16 = *(uint128_u *)a2;
            local_70 = v15;
            v17 = *(uint128_u *)(a2 + 16);
            local_48 = *(uint32_u *)(a2 + 32);
            v18 = *(ptr_u *)v11;
            local_78 = 121;
            local_68 = v16;
            local_58 = v17;
            VTCALL(v18, 172)(v11, &local_78, v13) /* likely */;
            v19 = v13 + 1;
            if (v19 != (uint32_t)VCALL(v11, 171)(v11) /* likely */) {
                v13 = v19;
            } else {
                break;
            }
        }
    }
    return;
}
