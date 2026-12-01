/* sub_140408cf0 @ 0x140408cf0
 * 349 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140408d49 sub_140d9d4d0
 *   0x140408d62 sub_14040af60
 *   0x140408d7f sub_1402dce80
 *   0x140408daf sub_140408e50
 *   0x140408ddf sub_140d9fe20
 *   0x140408e09 sub_140324820
 *   0x140408e22 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140408cf0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37138; /* likely: a class, its layout is in types.h */

struct s_140408cf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[100];
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408cf0_0) == 112, "");

struct s_140408cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408cf0_32) == 1105, "");

// 0x140408cf0 sub_140408cf0 (349 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_140408cf0(struct s_140408cf0_0 *a1, uint64_t a2, struct class_141e37138 *a3)
{
    struct s_140408cf0_32 *v1;
    uint64_t v2, v3, v7, v9, v10;
    uint32_t v4, v6, v8;
    bool v5;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL || (v1->f0x450_8 & 0x20) == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423b8e04 != 0) {
        return 0;
    }
    v2 = sub_140d9d4d0();
    if (v2 == 0) {
        return 0;
    }
    sub_14040af60(a1, &local_68);
    v3 = a1->f0x64_64;
    v4 = a1->f0x6c_32;
    v5 = *(uint32_u *)&g_1423c1718 == 0;
    if (!v5) {
        a1->f0x64_8 = 1;
        a1->f0x68_f32 = (float)as_f64((uint64_t)sub_1402dce80());
    }
    v6 = *(uint32_u *)local_50;
    if ((int32_t)(v6 == 0 ? 0 : v6 - 1) < 1) {
        v7 = sub_140d9fe20(v2, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, a2, a3, shadow_3) /* likely */;
    } else {
        v7 = (uint32_t)((int32_t)-(int32_t)((uint32_t)sub_140408e50(a1, &local_68, a2, a3) /* likely */ != 0) + 2);
    }
    if ((uint32_t)v7 != 1) {
        if (v5) {
            v8 = 0;
        } else {
            a1->f0x64_64 = v3;
            a1->f0x6c_32 = v4;
            v8 = 0;
        }
    } else {
        v8 = v7;
    }
    *(uint64_u *)local_50 = 0;
    v9 = local_58;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v10 = local_68;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v8;
}
