/* sub_141200450 @ 0x141200450
 * 235 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200460 __chkstk
 *   0x141200496 sub_141202ca0
 *   0x1412004a3 sub_141202ca0
 *   0x1412004d2 memcmp (import)
 *   0x141200511 memcmp (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141200450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141200450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200450_1) == 220, "");

struct s_141200450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200450_0) == 220, "");

// 0x141200450 sub_141200450 (235 bytes)
// likely: the result (heuristic)
int32_t sub_141200450(struct s_141200450_0 *a1, struct s_141200450_1 *a2)
{
    int32_t v1, v2, v4, v5, v6;
    uint32_t v3;

    __chkstk();
    if ((void *)a1 == a2) {
        return 0;
    }
    sub_141202ca0(a1, 0xffffffff, 0) /* likely */;
    sub_141202ca0(a2, 0xffffffff, 0) /* likely */;
    if ((a1->f0xd8_32 & 0x100000) != 0 || (a2->f0xd8_32 & 0x100000) != 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)memcmp((void *)a1 + 296, (void *)a2 + 296, 20) /* likely */;
        if (v2 != 0) {
            return ((uint32_t)(v2 >> 31) & 0xfffffffe) + 1;
        }
        v1 = v2;
    }
    if (a1->f0x7c_32 != 0 || a2->f0x7c_32 != 0) {
        v3 = v1 > 0;
        return v3;
    }
    v4 = a1->f0x78_32;
    v5 = a2->f0x78_32;
    if (v4 < v5) {
        v3 = 0xffffffff;
        return v3;
    }
    if (v4 > v5) {
        return 1;
    }
    v6 = (uint32_t)memcmp(a1->f0x70_64, a2->f0x70_64, (int64_t)v4) /* likely */;
    if (v6 < 0) {
        v3 = 0xffffffff;
        return v3;
    }
    v1 = v6;
    v3 = v1 > 0;
    return v3;
}
