/* sub_1416f5760 @ 0x1416f5760
 * 261 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f57bd memcpy (import)
 *   0x1416f5845 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416f5760(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f5760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_1416f5760_33 * */
    uint8_t _pad_0x1e8[1144];
    uint8_t f0x660_8;
    uint8_t _pad_0x661[3639];
    uint64_t f0x1498_64;
    uint64_t f0x14a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5760_32) == 5288, "");

struct s_1416f5760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[464];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5760_33) == 524, "");

// 0x1416f5760 sub_1416f5760 (261 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f5760(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1416f5760_32 *v1;
    int64_t v2, v4;
    struct s_1416f5760_33 *v3;
    uint64_t v5, v6, v7, v8;

    v1 = *(ptr_u *)a4;
    v2 = a2 * a3;
    v3 = (struct s_1416f5760_33 *)v1->f0x1e0_64;
    if (v3->f0x8_64 == 0) {
        return 0;
    }
    v1->f0x660_8 = v3->f0x208_32 == 1;
    v4 = v3->f0x8_64;
    v5 = v3->f0x10_64;
    if (v4 > v2) {
        memcpy(a1, v5, v2) /* likely */;
        v3->f0x10_64 = v3->f0x10_64 + v2;
        v3->f0x8_64 = v3->f0x8_64 - v2;
        return v2;
    }
    memcpy(a1, v5, v4) /* likely */;
    v6 = v3->f0x200_64;
    v7 = v3->f0x8_64;
    if (v6 == 0) {
        v3->f0x8_64 = 0;
        return v7;
    }
    v3->f0x10_64 = v3->f0x1f8_64;
    v8 = v3->f0x1e8_64;
    v3->f0x8_64 = v6;
    *(uint64_u *)(*(uint64_u *)a4 + 5272) = v8;
    *(uint64_u *)(*(uint64_u *)a4 + 5280) = v3->f0x1f0_64;
    v3->f0x208_32 = v3->f0x208_32 + 1;
    v3->f0x200_64 = 0;
    return v7;
}
