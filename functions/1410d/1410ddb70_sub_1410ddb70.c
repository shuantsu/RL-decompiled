/* sub_1410ddb70 @ 0x1410ddb70
 * 292 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ddc11 memcpy (import)
 *   0x1410ddc26 memset (import)
 *   0x1410ddc45 memcpy (import)
 *   0x1410ddc53 memset (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ddb70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410dd980_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410ddb70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ddb70_0) == 28, "");

// 0x1410ddb70 sub_1410ddb70 (292 bytes)
// likely: the result (heuristic)
uint32_t sub_1410ddb70(struct s_1410ddb70_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v13;

    v1 = a5;
    if (a2 == 0) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    if (v1 == 0 || a1->f0xc_32 != 0) {
        v2 = a1->f0xc_32;
        v3 = v2 < a4 ? v2 : a4;
        a1->f0xc_32 = v2 - v3;
        v4 = v3;
    } else {
        v5 = a1->f0x0_32;
        v6 = a1->f0x8_32;
        v7 = (a1->f0x18_32 + a1->f0x4_32 - a3) % v5;
        v8 = v7 >= v6 ? v7 - v6 : v5 - v6 + v7;
        v4 = v8 < a4 ? v8 : a4;
    }
    v9 = a1->f0x8_32;
    v10 = a1->f0x0_32 - v9;
    v11 = v4 >= v10 ? v10 : v4;
    v12 = v11 << 2;
    memcpy(a2, a1->f0x10_64 + ((uint64_t)v9 << 2), v12, a3) /* likely */;
    memset(a1->f0x10_64 + ((uint64_t)a1->f0x8_32 << 2), 0, v12) /* likely */;
    if (v4 != v11) {
        v13 = (v4 - v11) << 2;
        memcpy(a2 + ((uint64_t)v11 << 2), a1->f0x10_64, v13) /* likely */;
        memset(a1->f0x10_64, 0, v13) /* likely */;
    }
    a1->f0x8_32 = (a1->f0x8_32 + v4) % a1->f0x0_32;
    return v4;
}
