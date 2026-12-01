/* sub_14040e700 @ 0x14040e700
 * 281 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040e752 sub_140d9d4d0
 *   0x14040e775 sub_140da8080
 *   0x14040e794 sub_14040af60
 *   0x14040e7b5 sub_140da80d0
 *   0x14040e7cd sub_140324820
 *   0x14040e7e6 sub_140324820
 *   0x14040e7fb (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_14040e700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37138; /* likely: a class, its layout is in types.h */

struct s_14040e700_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[23];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e700_0) == 124, "");

struct s_14040e700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e700_32) == 1105, "");

struct s_14040e700_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e700_33) == 12, "");

// 0x14040e700 sub_14040e700 (281 bytes)
// likely: that there is no result (heuristic)
void sub_14040e700(struct s_14040e700_0 *a1, uint64_t a2, struct class_141e37138 *a3)
{
    struct s_14040e700_32 *v1;
    uint32_t v2, v6, v9;
    uint64_t v3, v7, v8;
    struct s_14040e700_33 *v4;
    void *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = 2;
        ((fn_t)a2)(0, 0, v2, a3) /* likely */;
        return;
    }
    if ((v1->f0x450_8 & 0x20) == 0) {
        v2 = 2;
        ((fn_t)a2)(0, 0, v2, a3) /* likely */;
        return;
    }
    if (*(uint32_u *)&g_1423b8e04 != 0) {
        v2 = 2;
        ((fn_t)a2)(0, 0, v2, a3) /* likely */;
        return;
    }
    v3 = sub_140d9d4d0();
    if (v3 == 0) {
        v2 = 2;
        ((fn_t)a2)(0, 0, v2, a3) /* likely */;
        return;
    }
    if ((a1->f0x60_8 & 4) == 0) {
        v4 = (struct s_14040e700_33 *)sub_14040af60(a1, &local_38);
        if (v4->f0x8_32 == 0) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = (void *)v4->f0x0_64;
        }
        v6 = (uint32_t)sub_140da80d0(v3, v5, a2, a3);
        local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_28 = 0;
        }
        local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        if (v6 == 1) {
            return;
        }
        v2 = v6;
    } else {
        v9 = (uint32_t)sub_140da8080(__noarg, a1->f0x78_32, a2, a3);
        if (v9 == 1) {
            a1->f0x60_32 = a1->f0x60_32 & 0xfffffffb;
            a1->f0x78_32 = 0;
            return;
        }
        v2 = v9;
    }
    ((fn_t)a2)(0, 0, v2, a3) /* likely */;
    return;
}
