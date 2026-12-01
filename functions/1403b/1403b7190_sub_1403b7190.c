/* sub_1403b7190 @ 0x1403b7190
 * 207 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b71df (indirect)
 *   0x1403b7207 (indirect)
 *   0x1403b7238 sub_1403b7a50
 *   0x1403b724f sub_1403b7a50
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403b7190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7190_1) == 120, "");

struct s_1403b7190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1403b7190_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7190_0) == 64, "");

struct s_1403b7190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403b7190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7190_32) == 104, "");

struct s_1403b7190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7190_33) == 297, "");

// 0x1403b7190 sub_1403b7190 (207 bytes)
// likely: that there is no result (heuristic)
void sub_1403b7190(struct s_1403b7190_0 *a1, struct s_1403b7190_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v7;
    int32_t v3, v4;
    struct s_1403b7190_32 *v5;
    struct s_1403b7190_33 *v6;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if ((a2->f0x74_32 & 0x1000) != 0) {
        return;
    }
    v1 = a2->f0x50_32;
    *(uint32_u *)shadow_1 = a1->f0x3c_32;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a2->f0x18_32 == 0) {
        return;
    }
    v5 = (struct s_1403b7190_32 *)a1->f0x28_64;
    if (v5 == NULL) {
        sub_1403b7a50(a1, *(uint32_u *)shadow_1);
        return;
    }
    v6 = (struct s_1403b7190_33 *)v5->f0x60_64;
    if (v6 != NULL && (v6->f0x128_8 & 8) == 0) {
        v7 = a1->f0x30_64;
        if (v7 == -1) {
            return;
        }
        sub_1403b7a50(a1, v7);
        return;
    }
    sub_1403b7a50(a1, *(uint32_u *)shadow_1);
    return;
}
