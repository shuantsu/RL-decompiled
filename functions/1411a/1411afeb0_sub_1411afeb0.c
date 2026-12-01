/* sub_1411afeb0 @ 0x1411afeb0
 * 175 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411afeb7 __chkstk
 *   0x1411aff54 sub_1411a7280
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423997f0 g_1423997f0 read|addr|indexed 4
 *   0x1423997f4 g_1423997f4 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_1411afeb0(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411afeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411afeb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411afeb0_0) == 2472, "");

struct s_1411afeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_1411afeb0_33 * */
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411afeb0_32) == 1568, "");

struct s_1411afeb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411afeb0_33) == 30, "");

// 0x1411afeb0 sub_1411afeb0 (175 bytes)
// likely: the result (heuristic)
uint64_t sub_1411afeb0(struct s_1411afeb0_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_1411afeb0_32 *v1;
    uint64_t v2, v4, v7, v8;
    struct s_1411afeb0_33 *v3;
    uint16_t v5;
    uint32_t v6;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9

    __chkstk();
    v1 = (struct s_1411afeb0_32 *)a1->f0x9a0_64;
    v2 = v1->f0x618_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1411afeb0_33 *)v1->f0x610_64;
    v4 = 0;
    for (;;) {
        if (v3->f0x1c_16 == a2) break;
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = (void *)v3 + 56;
    }
    if (v3 == NULL) {
        return 0;
    }
    shadow_0_1 = a2;
    shadow_0 = (uint8_t)(a2 >> 8);
    v5 = v3->f0x1c_16;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        for (;;) {
            v8 = v7 << 3;
            if (*(uint16_u *)(g_1423997f4 + v8) == v5) break;
            v7 = v7 + 1;
            if (v7 >= 42) {
                v6 = 0;
                goto L_b12;
            }
        }
        v6 = *(uint32_u *)(g_1423997f0 + v8);
    }
L_b12:
    return sub_1411a7280(a1, a3, v3->f0x18_32, v6, &shadow_0);
}
