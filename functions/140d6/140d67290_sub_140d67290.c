/* sub_140d67290 @ 0x140d67290
 * 502 bytes, 21 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d672f3 (indirect)
 *   0x140d67300 sub_14038f5c0
 *   0x140d6734a (indirect)
 *   0x140d6738a sub_14038f5c0
 *   0x140d673c6 (indirect)
 *   0x140d673ea sub_140d67050
 *   0x140d67408 (indirect)
 *   0x140d6743e (indirect)
 *   0x140d6745b (indirect)
 *   0x140d6746d __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2d6e8 g_141e2d6e8 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d67290(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7ab10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d67290_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67290_3) == 64, "");

struct s_140d67290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67290_2) == 12, "");

struct s_140d7ab10_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_32 */

// 0x140d67290 sub_140d67290 (502 bytes)
// likely: the result (heuristic)
uint64_t sub_140d67290(struct s_140d7ab10_0 *a1, uint8_t a2, struct s_140d67290_2 *a3, struct s_140d67290_3 *a4)
{
    uint64_t v1, v2, v5, v12;
    uint32_t v3;
    void *v4, *v6, *v7, *v9, *v10, *v13, *v14;
    struct class_141e2d6e8 *v8;
    struct class_141e2d6e8 *v11;
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8[56];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[56];
    uint64_t local_68;
    uint32_t local_60;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    local_118 = (uint64_t)a4;
    local_b8 = (uint64_t)a4;
    if (a3->f0x8_32 != 0) {
        v2 = sub_14038f5c0(4) /* likely */;
        if (v2 != 0) {
            *(uint32_u *)v2 = 0;
        }
        v3 = a3->f0x8_32;
        local_a8 = v2;
        local_110 = (uint64_t)local_a0;
        local_68 = 0;
        v4 = (void *)a4->f0x38_64;
        if (v4 == NULL) {
            v5 = 0;
            v1 = (uint64_t)local_a0;
        } else {
            v5 = VCALL(v4, 0)(v4, local_a0, 0) /* likely */;
            local_68 = v5;
            v1 = v5;
        }
        local_60 = v3;
        v6 = (void *)a3->f0x0_64;
        v7 = v6 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
        if (v6 != v7) {
            do {
                local_c0 = 0;
                v8 = (struct class_141e2d6e8 *)sub_14038f5c0(88) /* likely */;
                local_110 = (uint64_t)v8;
                v8->vt = (void *)&g_141e2d6e8;
                v8->f0x8_64 = local_a8;
                v9 = (void *)v8 + 16;
                local_108 = (uint64_t)v9;
                v8->f0x48_64 = 0;
                v10 = (void *)local_68;
                if (v10 != NULL) {
                    v8->f0x48_64 = VCALL(v10, 0)(v10, v9) /* likely */;
                }
                v8->f0x50_32 = local_60;
                local_c0 = (uint64_t)v8;
                v1 = sub_140d67050(a1, a2, v6, local_f8);
                v11 = (struct class_141e2d6e8 *)local_c0;
                if (v11 != NULL) {
                    v1 = v11->vt->vf4(v11, (void *)v11 != local_f8) /* likely */;
                }
                v6 = v6 + 8;
            } while (v6 != v7);
            v5 = local_68;
            a4 = (struct s_140d67290_3 *)local_118;
        }
        if (v5 == 0) {
            v12 = 0;
        } else {
            v1 = VCALL(v5, 4)(v5, v5 != (uint64_t)local_a0) /* likely */;
            local_68 = 0;
            v12 = 0;
        }
    } else {
        v13 = (void *)a4->f0x38_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            local_118 = 0;
            v1 = VCALL(v13, 2)(v13, &local_118) /* likely */;
            v12 = 0;
        }
    }
    v14 = (void *)a4->f0x38_64;
    if (v14 != NULL) {
        v1 = VCALL(v14, 4)(v14, v14 != a4) /* likely */;
        a4->f0x38_64 = v12;
    }
    return v1;
}
