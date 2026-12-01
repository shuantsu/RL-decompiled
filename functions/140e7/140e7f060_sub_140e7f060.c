/* sub_140e7f060 @ 0x140e7f060
 * 151 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7f095 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i32@rax sub_140e7f060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7f060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f060_1) == 48, "");

struct s_140e7f060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[15];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f060_0) == 228, "");

// 0x140e7f060 sub_140e7f060 (151 bytes)
// likely: the result (heuristic)
int32_t sub_140e7f060(struct s_140e7f060_0 *a1, struct s_140e7f060_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8, v9, v10;
    uint8_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xe0_32;
    if (((uint8_t)v4 & 2) == 0) {
        v5 = (uint8_t)v4 & 6;
        if (v5 != 4 || a1->f0xc8_8 == 0) {
            v6 = a1->f0xd8_32;
            if ((int32_t)(v6 == 0 ? 0 : v6 - 1) < 1) {
                v7 = 0;
                v8 = v6;
                *(uint32_u *)a3 = v7;
                return v8;
            }
            v9 = v6;
        } else {
            v9 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
        *(uint32_u *)a3 = 1;
        return v9;
    }
    v10 = a1->f0xd8_32;
    v7 = (int32_t)(v10 == 0 ? 0 : v10 - 1) > 0;
    v8 = v10;
    *(uint32_u *)a3 = v7;
    return v8;
}
