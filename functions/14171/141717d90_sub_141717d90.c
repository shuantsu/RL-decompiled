/* sub_141717d90 @ 0x141717d90
 * 279 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717dd0 sub_14170e120
 *   0x141717ddd sub_141716dc0
 *   0x141717e01 memcpy (import)
 *   0x141717e5b sub_1417117f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c418 "tRNS chunk has out-of-range samples for bit_depth"
 * interface:
 *   signature: void sub_141717d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141717d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717d90_0) == 776, "");

struct s_141717d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[22];
    uint16_t f0x22_16;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[58];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[114];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717d90_1) == 232, "");

struct s_141717d90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717d90_32) == 10, "");

// 0x141717d90 sub_141717d90 (279 bytes)
// likely: that there is no result (heuristic)
void sub_141717d90(struct s_141717d90_0 *a1, struct s_141717d90_1 *a2, uint64_t a3, int32_t a4, uint64_t a5)
{
    struct s_141717d90_32 *v1;
    uint64_t v2, v3;
    int32_t v4;
    uint8_t v5;

    v1 = (struct s_141717d90_32 *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = a4;
    if (a2 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_14170e120(a1, a2, 8192, 0);
        v3 = sub_141716dc0(a1, 256);
        a2->f0x60_64 = v3;
        a1->f0x300_64 = v3;
        if ((uint32_t)(a4 - 1) <= 255) {
            memcpy(a2->f0x60_64, a3, v2) /* likely */;
        }
    }
    if (v1 != NULL) {
        v4 = (uint32_t)1 << (a2->f0x24_8 & 0x1f);
        v5 = a2->f0x25_8;
        if ((v5 == 0 && v1->f0x8_16 > v4) || (v5 == 2 && (v1->f0x2_16 > v4 || v1->f0x4_16 > v4 || v1->f0x6_16 > v4))) {
            sub_1417117f0(a1, "tRNS chunk has out-of-range samples for bit_depth");
        }
        a2->f0x68_64 = v1->f0x0_64;
        a2->f0x70_16 = v1->f0x8_16;
        v2 = (uint32_t)(a4 == 0 ? 1 : a4);
    }
    a2->f0x22_16 = v2;
    if ((uint32_t)v2 != 0) {
        a2->f0x8_32 = a2->f0x8_32 | 0x10;
        a2->f0xe4_32 = a2->f0xe4_32 | 0x2000;
    }
    return;
}
