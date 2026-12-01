/* sub_141009790 @ 0x141009790
 * 335 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410097ee sub_1410220c0
 *   0x141009868 (indirect)
 *   0x14100987e (indirect)
 *   0x1410098ae (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141009790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141009790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141009790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009790_0) == 40, "");

struct s_141009790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141009790_32 * */
    uint8_t _pad_0x20[20];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009790_32) == 54, "");

struct s_141009790_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_141009790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009790_33) == 120, "");

struct s_141009790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009790_34) == 36, "");

// 0x141009790 sub_141009790 (335 bytes)
// likely: the result (heuristic)
int32_t sub_141009790(struct s_141009790_0 *a1, void *a2, void *a3)
{
    struct s_141009790_32 *v1;
    uint32_t v2, v6, v7, v8;
    struct s_141009790_33 *v3;
    struct s_141009790_34 *v4;
    uint64_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141009790_32 *)a1->f0x20_64;
    shadow_0 = 0;
    if (v1 == NULL) {
        v2 = *(uint32_u *)a2 != 0 ? (uint32_t)1 : 3;
        *(uint32_u *)a2 = shadow_0;
        return v2;
    }
    for (;;) {
        if (v1->f0x34_16 != 1027) goto continue_b13;
        v3 = (struct s_141009790_33 *)sub_1410220c0(v1);
        if (v3 == NULL) goto continue_b13;
        if (*(uint32_u *)a2 != 0) {
            *(uint32_u *)(a3 + (uint64_t)shadow_0 * 12) = v3->f0x20_32;
            v4 = (struct s_141009790_34 *)v3->f0x70_64;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v5 = v4->f0x20_32;
            }
            *(uint32_u *)(a3 + (uint64_t)shadow_0 * 12 + 4) = v5;
            *(uint32_u *)(a3 + (uint64_t)shadow_0 * 12 + 8) = 0;
            v6 = shadow_0 + 1;
            shadow_0 = v6;
            if (v6 == *(uint32_u *)a2) {
                v7 = v3->f0x24_32;
                v3->f0x24_32 = v7 - 1;
                if (v7 != 1) break;
                VCALL(&v3->f0x10_64, 3)((void *)v3 + 16, v5) /* likely */;
                break;
            }
        } else {
            shadow_0 = shadow_0 + 1;
        }
        VCALL(v3, 13)(v3, a2, a3, &shadow_0, 1) /* likely */;
        v8 = v3->f0x24_32;
        v3->f0x24_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(&v3->f0x10_64, 3)((void *)v3 + 16) /* likely */;
        }
        if (shadow_0 == *(uint32_u *)a2) break;
    continue_b13:
        v1 = (struct s_141009790_32 *)v1->f0x18_64;
        if (v1 == NULL) break;
    }
    v2 = *(uint32_u *)a2 != 0 ? (uint32_t)1 : 3;
    *(uint32_u *)a2 = shadow_0;
    return v2;
}
