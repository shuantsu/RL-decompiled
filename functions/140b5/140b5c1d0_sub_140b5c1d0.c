/* sub_140b5c1d0 @ 0x140b5c1d0
 * 368 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcd10
 * calls:
 *   0x140b5c250 sub_14038f780
 *   0x140b5c26c wcslen (import)
 *   0x140b5c290 sub_14038f5c0
 *   0x140b5c2ab wcscpy_s (import)
 *   0x140b5c2d4 sub_14038f780
 *   0x140b5c2ee sub_14038f5c0
 *   0x140b5c301 memcpy (import)
 *   0x140b5c314 sub_14038f780
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b5c1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5c1d0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c1d0_0) == 33, "");

struct s_140b5c1d0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c1d0_1) == 33, "");

// 0x140b5c1d0 sub_140b5c1d0 (368 bytes)
// likely: the result (heuristic)
struct s_140b5c1d0_0 *sub_140b5c1d0(struct s_140b5c1d0_0 *a1, struct s_140b5c1d0_1 *a2)
{
    uint8_t v1, v2, v7;
    uint64_t v3, v5, v6, v9;
    int32_t v4, v8, v11;
    void *v10;

    a1->f0x0_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    a1->f0x0_8 = a2->f0x0_8;
    if ((void *)&a2->f0x8_32 == &a1->f0x8_32) {
        return a1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x20_8 = a2->f0x20_8;
    if ((void *)&a1->f0x10_8 == &a2->f0x10_8) {
        return a1;
    }
    v1 = a2->f0x10_8;
    if (v1 != 4) {
        v2 = a1->f0x10_8;
        if (v1 != 6) {
            if (v2 == 4 || v2 == 6) {
                sub_14038f780();
            }
            a1->f0x10_8 = 0;
            a1->f0x14_32 = 0;
            a1->f0x18_64 = 0;
            *(uint128_u *)&a1->f0x10_8 = *(uint128_u *)&a2->f0x10_8;
        } else {
            v3 = a2->f0x18_64;
            v4 = a2->f0x14_32;
            if (v2 == 4 || v2 == 6) {
                sub_14038f780();
            }
            a1->f0x14_32 = 0;
            a1->f0x18_64 = 0;
            a1->f0x10_8 = 6;
            if (v4 != 0) {
                a1->f0x14_32 = v4;
                v5 = sub_14038f5c0((uint32_t)v4) /* likely */;
                a1->f0x18_64 = v5;
                memcpy(v5, v3, (int64_t)(int32_t)a1->f0x14_32) /* likely */;
            }
        }
    } else {
        v6 = a2->f0x18_64;
        v7 = a1->f0x10_8;
        if (v7 == 4 || v7 == 6) {
            sub_14038f780();
        }
        a1->f0x14_32 = 0;
        a1->f0x18_64 = 0;
        a1->f0x10_8 = 4;
        if (v6 != 0) {
            v8 = (uint32_t)wcslen(v6) /* likely */;
            a1->f0x14_32 = v8;
            v9 = (int64_t)v8 + 1;
            v10 = (void *)sub_14038f5c0(mulhi_u64(v9, 2) != 0 ? 0xffffffffffffffff : v9 << 1) /* likely */;
            a1->f0x18_64 = (uint64_t)v10;
            v11 = a1->f0x14_32;
            if (v11 < 1) {
                *(uint16_u *)v10 = 0;
            } else {
                wcscpy_s(v10, (int64_t)(v11 + 1), v6) /* likely */;
            }
        }
    }
    return a1;
}
