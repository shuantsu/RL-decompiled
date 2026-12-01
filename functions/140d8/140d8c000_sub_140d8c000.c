/* sub_140d8c000 @ 0x140d8c000
 * 610 bytes, 29 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8c047 sub_140d8bd10
 *   0x140d8c060 sub_140312940
 *   0x140d8c089 _wcsicmp (import)
 *   0x140d8c0b0 sub_140324820
 *   0x140d8c0cd sub_1402d2f10
 *   0x140d8c0ed (indirect)
 *   0x140d8c0fd sub_140324820
 *   0x140d8c10f sub_14038f5c0
 *   0x140d8c170 (indirect)
 *   0x140d8c17f sub_14038f5c0
 *   0x140d8c1a9 sub_140d898a0
 *   0x140d8c1ba sub_140d87340
 *   0x140d8c1d5 (indirect)
 *   0x140d8c1ef (indirect)
 *   0x140d8c214 EOS_Crypto_GenerateAsymmetricKey (import)
 *   0x140d8c22d (indirect)
 *   0x140d8c23b __security_check_cookie
 *   0x140d8c25b void std::_Xbad_function_call(void) (import)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2e136 g_141e2e136 arg
 *   0x141e2f1e0 g_141e2f1e0 stored
 * interface:
 *   signature: void sub_140d8c000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8c000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c000_2) == 64, "");

struct s_140d8c000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c000_32) == 12, "");

struct s_140d8c000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c000_33) == 16, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f1e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140d8c000 sub_140d8c000 (610 bytes)
// likely: that there is no result (heuristic)
void sub_140d8c000(void *a1, uint64_t a2, struct s_140d8c000_2 *a3)
{
    struct s_140d8c000_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5, v6, v14;
    struct class_141e2a168 *v7;
    void *v8, *v10, *v11, *v13, *v15;
    struct class_141e2f1e0 *v9;
    struct s_140d8c000_33 *v12;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[56];
    uint64_t local_90;
    uint8_t local_88[56];
    uint64_t local_50;

    local_e0 = (uint64_t)a3;
    *(uint32_u *)local_108 = 0;
    v1 = (struct s_140d8c000_32 *)sub_140d8bd10(a1 + 8, a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_140312940(local_108, &g_141e2e136);
        v4 = *(uint32_u *)local_100 != 0 ? *(uint64_u *)local_108 : (uint64_t)&g_141a682c0;
        if (v1->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v1->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v5, v4) /* likely */ == 0) {
            v2 = 1;
            v3 = 0;
        } else {
            v2 = 1;
            v3 = 1;
        }
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_100 = 0;
        v6 = *(uint64_u *)local_108;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    if (v3 == 0) {
        v7 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v7 != NULL) {
            v7->f0x8_64 = 0;
            v7->f0x10_64 = 0;
            v7->f0x18_64 = 0;
            v7->f0x20_64 = 0;
            v7->f0x28_64 = 0;
            v7->f0x30_64 = 0;
            v7->f0x38_64 = 0;
            v7->vt = (void *)&g_141e2a168;
            v7->f0x40_64 = 0;
        }
        local_d8 = (uint64_t)a1;
        local_d0 = a2;
        *(ptr_u *)local_108 = local_c8;
        local_90 = 0;
        v8 = (void *)a3->f0x38_64;
        if (v8 != NULL) {
            local_90 = VCALL(v8, 0)(v8, local_c8) /* likely */;
        }
        local_50 = 0;
        v9 = (struct class_141e2f1e0 *)sub_14038f5c0(88) /* likely */;
        v9->vt = (void *)&g_141e2f1e0;
        v9->f0x8_64 = local_d8;
        v9->f0x10_64 = local_d0;
        sub_140d898a0((void *)v9 + 24, local_c8);
        local_50 = (uint64_t)v9;
        sub_140d87340(local_88, (void *)v7 + 8);
        v10 = (void *)local_50;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, (void *)v10 != local_88) /* likely */;
        }
        v11 = (void *)local_90;
        if (v11 != NULL) {
            VCALL(v11, 4)(v11, (void *)v11 != local_c8) /* likely */;
        }
        local_f8 = 1;
        local_f4 = 1;
        EOS_Crypto_GenerateAsymmetricKey(*(uint64_u *)a1, &local_f8, v7, sub_140d68e10) /* likely */;
    } else if (a3->f0x38_64 != 0) {
        v12 = (struct s_140d8c000_33 *)sub_1402d2f10(local_f0, v1);
        *(ptr_u *)local_108 = v12;
        v13 = (void *)a3->f0x38_64;
        if (v13 == NULL) {
            std__Xbad_function_call(v13) /* likely */;
            __trap("bp");
        }
        VCALL(v13, 2)(v13, v12) /* likely */;
        v12->f0x8_64 = 0;
        v14 = v12->f0x0_64;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            v12->f0x0_64 = 0;
        }
    }
    v15 = (void *)a3->f0x38_64;
    if (v15 != NULL) {
        VCALL(v15, 4)(v15, v15 != a3) /* likely */;
        a3->f0x38_64 = 0;
    }
    return;
}
