/* sub_1403566d0 @ 0x1403566d0
 * 159 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140356705 (indirect)
 *   0x140356749 sub_1403a6150
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403566d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403566d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403566d0_1) == 48, "");

struct s_1403566d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64; /* struct s_1403566d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403566d0_0) == 96, "");

struct s_1403566d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403566d0_32) == 4, "");

// 0x1403566d0 sub_1403566d0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1403566d0(struct s_1403566d0_0 *a1, struct s_1403566d0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1403566d0_0 *v4;
    struct s_1403566d0_32 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if (a1 != NULL) {
        for (;;) {
            v4 = (struct s_1403566d0_0 *)a1->f0x58_64;
            if (v4 == NULL || (v4->f0x10_32 >> 9) & 1) break;
            a1 = v4;
        }
    }
    if (a1->f0x38_32 == -1) {
        v5 = (struct s_1403566d0_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v5 = (void *)a1 + 72;
    }
    *(uint32_u *)shadow_0 = v5->f0x0_32;
    *(uint32_u *)&shadow_0[4] = 0;
    *(uint64_u *)a3 = *(uint64_u *)shadow_0;
    return;
}
