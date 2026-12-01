/* sub_140f76f30 @ 0x140f76f30
 * 254 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f76f70 sub_140f76d10
 *   0x140f76fa8 sub_140f3de60
 *   0x140f76fee (indirect)
 *   0x140f77002 (indirect)
 *   0x140f77011 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515678 g_142515678 read 8
 *   0x14251568c g_14251568c read 4
 *   0x142515698 g_142515698 read 4
 *   0x14251569c g_14251569c read|write 4
 *   0x142517260 g_142517260 read 8
 *   0x142517268 g_142517268 read 4
 * interface:
 *   signature: void sub_140f76f30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f76d10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f76f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76f30_0) == 56, "");

struct s_140f76f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76f30_32) == 20, "");

// 0x140f76f30 sub_140f76f30 (254 bytes)
// likely: that there is no result (heuristic)
void sub_140f76f30(struct s_140f76f30_0 *a1)
{
    uint64_t r8; // = r8 at entry
    int32_t v1, v2;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_140f76f30_32 *v6;
    void *v7, *v8, *v9;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_142515698;
    v2 = *(uint32_u *)&g_14251569c;
    if (v1 <= v2) {
        v3 = (r8 & 0xffffffffffffff00) | 0;
    } else {
        v3 = (uint8_t)((uint8_t)v1 - (uint8_t)v2);
    }
    *(uint32_u *)&g_14251569c = v1;
    sub_140f76d10(a1, *(uint32_u *)&g_14251568c, v3);
    v4 = a1->f0x30_64;
    v5 = a1->f0x28_32 + a1->f0x20_32 - (uint32_t)v4;
    local_38 = v4;
    local_30 = v5;
    local_2c = 0;
    v6 = *(ptr_u *)&g_142515678;
    if (v6 != NULL && v6->f0x10_32 != 0) {
        sub_140f3de60(v6, v4, (uint16_t)v5);
    }
    v7 = *(ptr_u *)&g_142517260;
    v8 = v7 + ((int64_t)*(int32_u *)&g_142517268 << 3);
    while (v7 != v8) {
        v9 = *(ptr_u *)v7;
        shadow_0 = (uint8_t)(v5 >> 8);
        shadow_1 = v5;
        VCALL(v9, 1)(v9, &shadow_0, 1) /* likely */;
        VCALL(v9, 1)(v9, &shadow_1, 1) /* likely */;
        VCALL(v9, 1)(v9, v4, v5) /* likely */;
        v7 = v7 + 8;
    }
    return;
}
