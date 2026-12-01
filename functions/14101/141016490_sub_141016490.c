/* sub_141016490 @ 0x141016490
 * 452 bytes, 26 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410164c6 sub_141012490
 *   0x141016517 sub_1410123f0
 *   0x141016530 sub_141016300
 *   0x141016549 sub_141015940
 *   0x141016558 sub_1410123f0
 *   0x1410165a1 memmove (import)
 *   0x1410165cc sub_141015810
 *   0x1410165d9 sub_141012490
 *   0x141016622 memmove (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141016490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016490_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016490_1) == 32, "");

struct s_141016490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016490_0) == 36, "");

struct s_141016490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016490_32) == 36, "");

struct s_141016490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016490_33) == 36, "");

// 0x141016490 sub_141016490 (452 bytes)
// likely: the result (heuristic)
int8_t sub_141016490(struct s_141016490_0 *a1, struct s_141016490_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v4, v6;
    struct s_141016490_32 *v3;
    struct s_141016490_33 *v5;
    uint64_t v7, v8, v9, v10;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        if (a2->f0x8_8 == 255 && a2->f0x10_8 == 255 && a2->f0x18_64 == 0) {
            v2 = a1->f0x10_8;
            a1->f0x10_8 = 0;
            return v2;
        }
    }
    v3 = (struct s_141016490_32 *)sub_141012490((void *)a1 + 24, v1);
    if (v3 == NULL) {
        v2 = a1->f0x10_8;
        a1->f0x10_8 = 0;
        return v2;
    }
    v4 = a2->f0x8_8;
    if (v4 != 255 || a2->f0x10_8 != v4 || a2->f0x18_64 != 0) {
        v5 = (struct s_141016490_33 *)sub_1410123f0((void *)v3 + 24, v4);
        if (v5 == NULL) {
            v6 = v3->f0x10_8;
            v3->f0x10_8 = 0;
        } else {
            v6 = (uint8_t)sub_141016300(v5, (void *)a2 + 16);
            if (v5->f0x10_8 == 0) {
                if (v5->f0x20_32 == 0) {
                    sub_141015940(v5);
                    v7 = sub_1410123f0((void *)v3 + 24, a2->f0x8_8);
                    if (v7 != 0) {
                        v8 = v3->f0x18_64 + (uint64_t)(v3->f0x20_32 - 1) * 40;
                        if (v7 < v8) {
                            memmove(v7, v7 + 40, (uint32_t)((int64_t)(v8 - v7) / 40 * 5) << 3) /* likely */;
                        }
                        v3->f0x20_32 = v3->f0x20_32 - 1;
                    }
                }
            }
        }
    } else {
        v6 = v3->f0x10_8;
        v3->f0x10_8 = 0;
    }
    if (v3->f0x10_8 != 0) {
        return v6;
    }
    if (v3->f0x20_32 != 0) {
        return v6;
    }
    sub_141015810(v3);
    v9 = sub_141012490((void *)a1 + 24, a2->f0x0_32);
    if (v9 != 0) {
        v10 = a1->f0x18_64 + (uint64_t)(a1->f0x20_32 - 1) * 40;
        if (v9 < v10) {
            memmove(v9, v9 + 40, (uint32_t)((int64_t)(v10 - v9) / 40 * 5) << 3) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 - 1;
    }
    return v6;
}
