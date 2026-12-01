/* sub_1412dbd30 @ 0x1412dbd30
 * 397 bytes, 14 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dbd4e __chkstk
 *   0x1412dbd73 (indirect)
 *   0x1412dbe96 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412dbd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412dbd30_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dbd30_0) == 56, "");

// 0x1412dbd30 sub_1412dbd30 (397 bytes)
// likely: that there is no result (heuristic)
void sub_1412dbd30(struct s_1412dbd30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v11;
    void *v10;

    if (a3 == 0) {
        return;
    }
    __chkstk();
    v1 = a1->f0x28_64;
    a1->f0x0_8 = a1->f0x0_8 | 0x40;
    ((fn_t)v1)(a1, (void *)a1 + 16, a1->f0x30_64) /* likely */;
    a1->f0x20_64 = a1->f0x20_64 + 1;
    v2 = a1->f0x10_8;
    v3 = a1->f0x11_8;
    if (a3 > 0xfeff) {
        v4 = a1->f0x12_8;
        v5 = a1->f0x13_8;
        v6 = a1->f0x14_8;
        v7 = a1->f0x15_8;
        a1->f0x10_8 = ~v2;
        if (a3 < 0x100000000) {
            a1->f0x12_8 = (uint8_t)(a3 >> 24) ^ v4;
            a1->f0x13_8 = (uint8_t)(a3 >> 16) ^ v5;
            a1->f0x14_8 = (uint8_t)(a3 >> 8) ^ v6;
            a1->f0x15_8 = v7 ^ (uint8_t)a3;
            v8 = v3 ^ 0xfe;
            v9 = 6;
        } else {
            a1->f0x12_8 = (uint8_t)(a3 >> 56) ^ v4;
            a1->f0x13_8 = (uint8_t)(a3 >> 48) ^ v5;
            a1->f0x14_8 = (uint8_t)(a3 >> 40) ^ v6;
            a1->f0x15_8 = (uint8_t)(a3 >> 32) ^ v7;
            a1->f0x16_8 = a1->f0x16_8 ^ (uint8_t)(a3 >> 24);
            a1->f0x17_8 = a1->f0x17_8 ^ (uint8_t)(a3 >> 16);
            a1->f0x18_8 = a1->f0x18_8 ^ (uint8_t)(a3 >> 8);
            a1->f0x19_8 = a1->f0x19_8 ^ (uint8_t)a3;
            v8 = ~v3;
            v9 = 10;
        }
    } else {
        a1->f0x10_8 = (uint8_t)(a3 >> 8) ^ v2;
        v8 = v3 ^ (uint8_t)a3;
        v9 = 2;
    }
    a1->f0x11_8 = v8;
    do {
        v10 = (void *)a1 + ((uint64_t)v9 + 16);
        while (a3 != 0) {
            v11 = v9 + 1;
            *(uint8_t *)v10 = *(uint8_t *)v10 ^ *(uint8_t *)a2;
            a2 = a2 + 1;
            a3 = a3 - 1;
            if (v11 >= 16) break;
            v9 = v11;
            v10 = v10 + 1;
        }
        ((fn_t)v1)((void *)a1 + 16, (void *)a1 + 16, a1->f0x30_64) /* likely */;
        a1->f0x20_64 = a1->f0x20_64 + 1;
        v9 = 0;
    } while (a3 != 0);
    return;
}
