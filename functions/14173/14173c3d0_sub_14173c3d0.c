/* sub_14173c3d0 @ 0x14173c3d0
 * 396 bytes, 27 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173c40a sub_14173d240
 *   0x14173c417 sub_14173d8a0
 *   0x14173c45c sub_14173d260
 *   0x14173c4d1 sub_14105ab70
 *   0x14173c4db void AK::MemoryMgr::Free(int, void*)
 *   0x14173c516 sub_14105a9e0
 *   0x14173c546 sub_14173db60
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14173c3d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173c3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c3d0_0) == 384, "");

struct s_14173c3d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173c3d0_32 * */
    uint64_t f0x8_64; /* struct s_14173c3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c3d0_1) == 16, "");

struct s_14173c3d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105ab70_0 * */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint64_t f0x20_64; /* struct s_14173c3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c3d0_32) == 40, "");

struct s_14105ab70_0; /* likely: accessed elsewhere (types.h) */

// 0x14173c3d0 sub_14173c3d0 (396 bytes)
// likely: the result (heuristic)
int32_t sub_14173c3d0(struct s_14173c3d0_0 *a1, struct s_14173c3d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v7, v10;
    void *v2;
    uint64_t v3;
    struct s_14173c3d0_32 *v6, *v8, *v9;
    uint8_t local_58[2];
    uint8_t local_54;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a1->f0x17c_32;
    if (((uint8_t)(v1 >> 1) & 1) == 0) {
        return (uint64_t)(v1 >> 1);
    }
    v2 = (void *)a1 + 272;
    sub_14173d240(v2, local_48);
    sub_14173d8a0(v2);
    if (a4 == 0) {
        v3 = sub_14173db60(v2, local_48);
        return v3;
    }
    v4 = 0;
    do {
        *(uint16_u *)local_58 = 0xff00;
        if ((uint8_t)sub_14173d260(v2, local_58, &shadow_0) == 0) break;
        v5 = shadow_0;
        if (v5 > a4) break;
        if (*(uint8_t *)local_58 != 176) goto continue_b22;
        v6 = (struct s_14173c3d0_32 *)a2->f0x8_64;
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v8 = NULL;
            do {
                if (v6->f0x8_8 != 176 || *(uint8_t *)local_58 != 176 || v6->f0xc_8 != local_54) {
                    v8 = v6;
                    v6 = (struct s_14173c3d0_32 *)v6->f0x20_64;
                } else {
                    v9 = (struct s_14173c3d0_32 *)v6->f0x20_64;
                    if ((uint64_t)v6 != a2->f0x8_64) {
                        v8->f0x20_64 = (uint64_t)v9;
                    } else {
                        a2->f0x8_64 = (uint64_t)v9;
                    }
                    if ((uint64_t)v6 == a2->f0x0_64) {
                        a2->f0x0_64 = (uint64_t)v8;
                    }
                    if (v6 == NULL) {
                        v6 = v9;
                    } else {
                        sub_14105ab70(v6->f0x0_64);
                        AK__MemoryMgr__Free(0) /* likely */;
                        v6 = v9;
                    }
                }
            } while (v6 != NULL);
            v7 = shadow_0;
        }
        sub_14105a9e0(a1, a2, local_58, shadow_2, v7, 0, 0);
    continue_b22:
        v10 = v4 + 1;
        v4 = v10;
    } while (v4 != a4);
    v3 = sub_14173db60(v2, local_48);
    return v3;
}
