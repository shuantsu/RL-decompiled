/* sub_1416e4550 @ 0x1416e4550
 * 262 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4576 (indirect)
 *   0x1416e458c (indirect)
 *   0x1416e45a0 sub_1416e4340
 *   0x1416e45ac sub_1416e4340
 *   0x1416e45c0 memset (import)
 *   0x1416e45db sub_1416e5a20
 *   0x1416e4606 sub_1416d9b70
 *   0x1416e462d sub_1416e4f00
 *   0x1416e464f sub_1416e4660
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e4550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e4550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[208];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4550_0) == 488, "");

struct s_1416e4550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1336];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4550_32) == 1344, "");

// 0x1416e4550 sub_1416e4550 (262 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4550(struct s_1416e4550_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1416e4550_32 *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint8_t *)a2 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1e0_64) /* likely */;
    v1 = a1->f0x1c8_64;
    a1->f0x1e0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    a1->f0x1c8_64 = 0;
    sub_1416e4340((void *)a1 + 496);
    sub_1416e4340((void *)a1 + 1048);
    memset((void *)a1 + 232, 0, 1408) /* likely */;
    a1->f0xf0_64 = 0xffffffffffffffff;
    v2 = sub_1416e5a20(a1, &shadow_0, a2);
    v3 = (struct s_1416e4550_32 *)shadow_0;
    v4 = v2;
    if ((uint32_t)v2 == 0) {
        if (v3->f0x538_64 != 0) {
            *(uint8_t *)a3 = 1;
            goto L_b3;
        }
        if (*(uint8_t *)a2 != 0) goto L_b3;
        v4 = (uint32_t)sub_1416e4f00(v3, a3);
    }
    if (v4 == 89) {
        return v4;
    }
    if (v4 != 0) {
        if (v3 == NULL) {
            return v4;
        }
        sub_1416e4660(a1, v3, 1);
        return v4;
    }
L_b3:
    if (a1->f0x10_64 != 0) {
        return v4;
    }
    sub_1416d9b70(a1, v3);
    return v4;
}
