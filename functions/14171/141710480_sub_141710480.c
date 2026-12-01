/* sub_141710480 @ 0x141710480
 * 459 bytes, 34 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417104bc sub_141711110
 *   0x1417104eb sub_141720830
 *   0x14171052e sub_14171f910
 *   0x141710549 sub_141720b50
 *   0x14171056e sub_1417206f0
 *   0x1417105ba sub_14170e700
 *   0x1417105f6 sub_14171e070
 *   0x14171062e sub_14171d680
 *   0x141710645 sub_141711240
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bb80 "No IDATs written into file"
 *   0x14206bba0 "Wrote palette index exceeding num_palette"
 * interface:
 *   signature: void sub_141710480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710480_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[3];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[260];
            uint16_t f0x260_16;
            uint8_t _pad_0x262[2];
            uint32_t f0x264_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[340];
            uint32_t f0x154_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710480_0) == 616, "");

struct s_141710480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[152];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710480_1) == 244, "");

struct s_141720b50_2; /* likely: accessed elsewhere (types.h) */

struct s_1417206f0_2; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x141710480 sub_141710480 (459 bytes)
// likely: that there is no result (heuristic)
void sub_141710480(struct s_141710480_0 *a1, struct s_141710480_1 *a2)
{
    uint64_t v1, v3, v7;
    int32_t v2, v4, v5, v6;
    void *v8, *v9;
    uint32_t v10;
    uint8_t v11;

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x154_8 & 4) == 0) {
        sub_141711240(a1, "No IDATs written into file") /* likely */;
        __trap("bp");
    }
    if ((int32_t)a1->f0x264_32 > a1->f0x260_16) {
        sub_141711110(a1, "Wrote palette index exceeding num_palette");
    }
    if (a2 != NULL) {
        if ((a2->f0x8_32 & 0x200) != 0 && (a1->f0x154_32 & 0x200) == 0) {
            sub_141720830(a1, (void *)a2 + 80);
        }
        if ((int32_t)a2->f0x3c_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = a2->f0x48_64 + v1;
                v4 = *(uint32_u *)v3;
                if (v4 < 1) {
                    if (v4 >= 0) {
                        sub_141720b50(a1, *(uint64_u *)(v3 + 8), *(uint64_u *)(v3 + 16), 0, v4);
                        *(uint32_u *)(v1 + a2->f0x48_64) = 0xfffffffe;
                        goto continue_b17;
                    }
                    if (v4 != -1) goto continue_b17;
                    sub_1417206f0(a1, *(uint64_u *)(v3 + 8), *(uint64_u *)(v3 + 16), 0) /* likely */;
                } else {
                    sub_14171f910(a1, (uint32_t)v4, *(uint64_u *)(v3 + 8), *(uint64_u *)(v3 + 40), *(uint64_u *)(v3 + 48), *(uint64_u *)(v3 + 16));
                }
                *(uint32_u *)(v1 + a2->f0x48_64) = 0xfffffffd;
            continue_b17:
                v5 = v2 + 1;
                v1 = v1 + 56;
                v2 = v5;
            } while (v2 < (int32_t)a2->f0x3c_32);
        }
        v6 = a2->f0xf0_32;
        if (v6 != 0) {
            v7 = a2->f0xe8_64;
            if (v7 < ((int64_t)v6 << 5) + v7) {
                v8 = (void *)(v7 + 24);
                for (;;) {
                    v9 = v8 - 24;
                    v10 = (uint32_t)sub_14170e700(a1, v9);
                    if (v10 == 1) goto continue_b28;
                    v11 = *(uint8_t *)v8;
                    if (v11 != 0 && (v11 & 8) != 0 && ((*(uint8_t *)(v8 - 21) & 0x20) != 0 || v10 == 3 || (a1->f0x158_32 & 0x10000) != 0)) {
                        sub_14171e070(a1, v9, *(uint64_u *)(v8 - 16), *(uint64_u *)(v8 - 8));
                    }
                continue_b28:
                    if ((uint64_t)v8 + 8 < ((int64_t)(int32_t)a2->f0xf0_32 << 5) + a2->f0xe8_64) {
                        v8 = v8 + 32;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    a1->f0x154_32 = a1->f0x154_32 | 8;
    sub_14171d680(a1);
    return;
}
