/* sub_140b97260 @ 0x140b97260
 * 287 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b972ea sub_140b97060
 *   0x140b97315 sub_140b97260
 *   0x140b97354 sub_140b99460
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b97260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b97260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* struct s_140b97260_32 * */
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97260_1) == 188, "");

struct s_140b97260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97260_0) == 32, "");

struct s_140b97260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97260_32) == 44, "");

// 0x140b97260 sub_140b97260 (287 bytes)
// likely: the result (heuristic)
int32_t sub_140b97260(struct s_140b97260_0 *a1, struct s_140b97260_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    float v4;
    int64_t v5;
    uint64_t v6;
    uint16_t v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x1c_32 != 0) {
        v1 = (uint32_t)sub_140b99460(a1, a2);
    } else {
        v2 = a2->f0xb8_32 & 0x200;
        v3 = (void *)a2 + 236;
        v4 = 3.4e38f;
        v1 = 0;
        v5 = 0;
        do {
            v6 = (uint64_t)a1 + ((int64_t)*(int32_u *)v3 << 1) + 32;
            v7 = *(uint16_u *)v6;
            if (v7 == 0xffff) goto continue_b9;
            if ((uint32_t)sub_140b97060(*(uint64_u *)a2->f0x98_64 + (uint64_t)v7 * 40, a2, &shadow_0) != 0) {
                if (v4 > as_f32(shadow_0)) {
                    if ((uint32_t)sub_140b97260(*(uint64_u *)a2->f0x98_64 + (uint64_t)*(uint16_u *)v6 * 40, a2) /* likely */ != 0) {
                        v4 = f32_min_x86(v4, *(float_u *)(a2->f0xa0_64 + 40));
                        v1 = 1;
                        goto L_b8;
                    }
                }
            }
            if (v1 == 0) goto continue_b9;
        L_b8:
            if (v2 != 0) {
                return 1;
            }
        continue_b9:
            v5 = v5 + 1;
            v3 = v3 + 4;
        } while (v5 < 4);
    }
    return v1;
}
