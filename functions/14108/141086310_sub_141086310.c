/* sub_141086310 @ 0x141086310
 * 180 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108632d (indirect)
 *   0x14108634c (indirect)
 *   0x141086379 (indirect)
 *   0x1410863a3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * interface:
 *   signature: i64@rax sub_141086310(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x58_64, f0x60_64, f0x68_32, f0x7e_8 */

struct s_141086310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086310_32) == 780, "");

// 0x141086310 sub_141086310 (180 bytes)
// likely: the result (heuristic)
uint64_t sub_141086310(struct class_141f20d68 *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v7;
    uint32_t v6;
    uint8_t local_18[13];
    uint8_t local_b;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x60_64 = 0;
    v1 = (void *)a1->f0x58_64;
    VCALL(v1, 4)(v1, local_18) /* likely */;
    v2 = (void *)a1->f0x58_64;
    local_b = f32_to_i32_trunc(*(float_u *)(a1->f0x18_64 + 776));
    VCALL(v2, 5)(v2, local_18) /* likely */;
    v3 = (void *)a1->f0x58_64;
    v4 = *(uint8_t *)&g_142517b95;
    shadow_1 = 0;
    shadow_0 = 0;
    v5 = VCALL(v3, 15)(v3, &shadow_1, &shadow_0, v4) /* likely */;
    if ((uint32_t)v5 != 45 && (uint32_t)v5 != 17) {
        return v5;
    }
    a1->f0x7e_8 = a1->f0x7e_8 & 0xbf;
    v6 = shadow_0;
    if (v6 == 0) {
        v5 = 2;
    } else {
        v7 = shadow_1;
        a1->f0x68_32 = v6;
        v5 = a1->vt->vf38(a1, v7, 0) /* likely */;
        if ((uint32_t)v5 == 1) {
            return 45;
        }
    }
    return v5;
}
