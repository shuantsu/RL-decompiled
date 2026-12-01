/* sub_1405c9a60 @ 0x1405c9a60
 * 187 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c9a8f sub_1405c9200
 *   0x1405c9af6 sub_1405ae8c0
 * tail calls:
 *   sub_1405aebb0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_1405c9a60(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[42];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[112];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9a60_0) == 380, "");

struct s_1405ae8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c9a60 sub_1405c9a60 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1405c9a60(struct s_1405c9a60_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4;
    struct s_1405ae8c0_0 *v5;

    v1 = a1->f0xfc_32;
    a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    a1->f0xcc_8 = a2;
    a1->f0xcd_8 = a2;
    sub_1405c9200(a1);
    v2 = (a1->f0xfc_32 >> 26) & 1;
    if (v2 == ((v1 >> 26) & 1)) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if (v2 != 0) {
        sub_1405aebb0(a1); return;
    }
    if ((int32_t)a1->f0x178_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x170_64);
        if (v5 == NULL) {
            v4 = v4 + 1;
            v3 = v3 + 8;
        } else {
            sub_1405ae8c0(v5, a1, 0);
        }
    } while (v4 < (int32_t)a1->f0x178_32);
    return;
}
