/* sub_1413dd590 @ 0x1413dd590
 * 360 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dd60a (indirect)
 *   0x1413dd655 (indirect)
 *   0x1413dd674 sub_1413da3b0
 *   0x1413dd68e (indirect)
 *   0x1413dd6a4 (indirect)
 *   0x1413dd6b7 sub_14135f700
 *   0x1413dd6cc sub_14135f700
 *   0x1413dd6e2 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1413dd590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413dd590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd590_0) == 104, "");

struct s_1413dd590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd590_32) == 65, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413dd590 sub_1413dd590 (360 bytes)
// likely: the result (heuristic)
int8_t sub_1413dd590(struct s_1413dd590_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v8, *v10, *v11;
    uint64_t v4;
    bool v7;
    struct s_1413dd590_32 *v9;
    struct s_14135f700_0 *v12;
    uint8_t local_a8[32];
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_30[24];

    if (a1->f0x60_64 == 0) {
        v1 = *(uint32_u *)a2;
        v2 = (void *)a1->f0x58_64;
        local_48 = 0x3f800000;
        local_78 = v1;
        local_74 = 0;
        local_6c = 0;
        local_64 = 0;
        local_5c = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        v3 = (uint32_t)VCALL(v2, 8)(v2, &local_78, local_30, &local_40) /* likely */ - 1;
        if (v3 > 1) {
            v4 = v3;
            return 0;
        }
        v5 = local_3c;
        v6 = local_40;
        v7 = v6 == 0;
        if (!(v7 ^ (v5 == 0)) || local_38 != 0) {
            v4 = v7;
            return 0;
        }
        v8 = (void *)a1->f0x58_64;
        local_80 = 0;
        v4 = VCALL(v8, 4)(v8, v6 != 0 ? v6 : v5, local_88) /* likely */;
        v9 = (struct s_1413dd590_32 *)local_80;
        if (v9 == NULL) {
            return 0;
        }
        if (v9->f0x10_64 != 0) {
            v4 = sub_1413da3b0((void *)v9 + 32, 1e-6f);
            if ((uint8_t)v4 == 0) {
                if ((v9->f0x40_8 & 1) != 0) {
                    v10 = (void *)a1->f0x58_64;
                    VCALL(v10, 10)(v10, &local_78) /* likely */;
                    v11 = (void *)a1->f0x58_64;
                    v4 = VCALL(v11, 8)(v11, &local_78, local_30, &local_40) /* likely */;
                    if (((uint32_t)v4 & 0xfffffffd) == 0) {
                        v12 = (struct s_14135f700_0 *)local_80;
                        if (v12 != NULL) {
                            sub_14135f700(v12, /*out rax*/ &v4);
                        }
                        return 1;
                    }
                    v9 = (struct s_1413dd590_32 *)local_80;
                }
            }
        }
        if (v9 != NULL) {
            sub_14135f700(v9, /*out rax*/ &v4);
        }
        return 0;
    }
    return 0;
}
