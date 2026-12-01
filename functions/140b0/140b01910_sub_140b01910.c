/* sub_140b01910 @ 0x140b01910
 * 131 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b01966 sub_140b08b70
 *   0x140b0196e sub_140b087c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b01910(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b01910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01910_0) == 36, "");

struct s_140b01910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b01910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01910_32) == 208, "");

struct s_140b01910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01910_33) == 156, "");

// 0x140b01910 sub_140b01910 (131 bytes)
// likely: that there is no result (heuristic)
void sub_140b01910(struct s_140b01910_0 *a1)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_140b01910_33 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x20_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + v1) + 200);
        if (((int32_t)v3->f0x80_32 < 1 || v3->f0x58_32 != 0) && v3->f0x58_32 != -1) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        v3->f0x98_32 = v4;
        sub_140b08b70(v3);
        sub_140b087c0(v3);
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x20_32);
    return;
}
