/* sub_140ee5680 @ 0x140ee5680
 * 620 bytes, 36 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8320, unwind sub_1419f8340, unwind sub_1419f8360
 * calls:
 *   0x140ee56c8 sub_1403a6150
 *   0x140ee56de sub_140f487f0
 *   0x140ee5709 sub_1403a6150
 *   0x140ee573f (indirect)
 *   0x140ee5776 sub_1403a6150
 *   0x140ee57a6 sub_1403a6150
 *   0x140ee5801 sub_1403a6150
 *   0x140ee5837 sub_1403a6150
 *   0x140ee5870 (indirect)
 *   0x140ee588e (indirect)
 *   0x140ee58a2 sub_140398300
 *   0x140ee58b5 sub_1402d3f90
 *   0x140ee58ca sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e882e8 u"GameMode"
 *   0x141e88300 u"GRI_X"
 *   0x141e88310 u"GameServerID"
 *   0x141e88358 u"%llu"
 * globals:
 *   0x142517940 g_142517940 read|arg 8
 *   0x142517948 g_142517948 read|write 4
 *   0x142517950 g_142517950 read|arg 8
 *   0x142517958 g_142517958 read|arg 8
 * interface:
 *   signature: i32@rax sub_140ee5680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee5680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_2) == 84, "");

struct s_140ee5680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140ee5680_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140ee5680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_1) == 88, "");

struct s_140ee5680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_0) == 144, "");

struct s_140ee5680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_32) == 8, "");

struct s_140ee5680_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_33) == 492, "");

struct s_140ee5680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_34) == 60, "");

struct s_140ee5680_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_35) == 8, "");

struct s_140ee5680_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5680_36) == 8, "");

struct s_1402d3f90_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee5680 sub_140ee5680 (620 bytes)
// likely: the result (heuristic)
int32_t sub_140ee5680(struct s_140ee5680_0 *a1, struct s_140ee5680_1 *a2, struct s_140ee5680_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v8, v11;
    struct s_140ee5680_32 *v4;
    struct s_140ee5680_34 *v5;
    struct s_140ee5680_35 *v6;
    struct s_140ee5680_36 *v7;
    int32_t v9, v10;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(uint32_u *)&g_142517948;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_142517948 = v1 | 1;
        sub_1403a6150(&g_142517940, u"GameMode", 1);
        v2 = *(uint32_u *)&g_142517948;
    }
    if ((int32_t)a3->f0x10_32 <= 11) {
        v3 = a2->f0x40_64;
        if (v3 == sub_140f487f0()) {
            if (a2->f0x38_32 == -1) {
                v4 = (struct s_140ee5680_32 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            } else {
                v4 = (void *)a2 + 72;
            }
            if (v4->f0x0_64 == *(uint64_u *)&g_142517940 && (*(uint8_t *)(a2->f0x50_64 + 488) & 0x40) != 0) {
                VCALL(a3, 3)(a3, a5, 2) /* likely */;
                return 1;
            }
        }
        v2 = *(uint32_u *)&g_142517948;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_142517948 = v2 | 2;
        sub_1403a6150(&g_142517950, u"GRI_X", 1);
        v2 = *(uint32_u *)&g_142517948;
    }
    if (((uint8_t)v2 & 4) == 0) {
        *(uint32_u *)&g_142517948 = v2 | 4;
        sub_1403a6150(&g_142517958, u"GameServerID", 1);
    }
    if (a1->f0x8c_32 - 1 > 0x62188 || a2 == NULL) {
        return 0;
    }
    if ((*(uint32_u *)(a2->f0x50_64 + 488) & 0x4000) == 0) {
        return 0;
    }
    v5 = (struct s_140ee5680_34 *)a2->f0x40_64;
    if (v5->f0x38_32 == -1) {
        v6 = (struct s_140ee5680_35 *)sub_1403a6150(local_38, u"<uninitialized>", 1);
    } else {
        v6 = (void *)v5 + 72;
    }
    if (v6->f0x0_64 != *(uint64_u *)&g_142517950) {
        return 0;
    }
    if (a2->f0x38_32 == -1) {
        v7 = (struct s_140ee5680_36 *)sub_1403a6150(&local_30, u"<uninitialized>", 1);
    } else {
        v7 = (void *)a2 + 72;
    }
    if (v7->f0x0_64 != *(uint64_u *)&g_142517958) {
        return 0;
    }
    *(uint64_u *)shadow_2 = 0;
    if (a3->f0x50_32 == 0) {
        VCALL(a3, 1)(a3, shadow_2, 8) /* likely */;
    } else {
        v8 = (uint64_t)&shadow_2[7];
        v9 = 7;
        do {
            VCALL(a3, 1)(a3, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    sub_140398300(&local_30, u"%llu", *(uint64_u *)shadow_2) /* likely */;
    sub_1402d3f90(a5, &local_30);
    local_28 = 0;
    v11 = local_30;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return 1;
}
