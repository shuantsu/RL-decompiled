/* sub_1404211c0 @ 0x1404211c0
 * 276 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140421200 (indirect)
 *   0x14042121b (indirect)
 *   0x14042123f (indirect)
 *   0x140421258 (indirect)
 *   0x140421262 sub_140313e80
 *   0x14042126d (indirect)
 *   0x140421285 (indirect)
 *   0x1404212c3 sub_140313e80
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * interface:
 *   signature: void sub_1404211c0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404211c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404211c0_0) == 84, "");

struct s_1404211c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1404211c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404211c0_32) == 104, "");

struct s_1404211c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404211c0_33) == 297, "");

// 0x1404211c0 sub_1404211c0 (276 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1404211c0(struct s_1404211c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    int32_t v2, v3, v5, v6;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 4, 4) /* likely */;
    } else {
        v4 = a2 + 7;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    sub_140313e80(a1, a2 + 8) /* likely */;
    if (VCALL(a1, 10)(a1) /* likely */ != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(VCALL(a1, 10)(a1) /* likely */ + 96) + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) {
            return;
        }
    }
    if (a1->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
        sub_140313e80(a1, a2 + 16) /* likely */;
    }
    return;
}
