/* sub_14127c1d0 @ 0x14127c1d0
 * 310 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c1e0 __chkstk
 *   0x14127c1fa sub_1412055e0
 *   0x14127c209 sub_1411ef9e0
 *   0x14127c221 sub_141205570
 *   0x14127c22d sub_1411ef680
 *   0x14127c243 sub_141205750
 *   0x14127c25c sub_1412ca020
 *   0x14127c26f sub_141205400
 *   0x14127c27d sub_141205320
 *   0x14127c2a1 sub_1411ef680
 *   0x14127c2df sub_1411ef680
 *   0x14127c2e9 sub_141205150
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127c1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14127a4a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14127c1d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214400_0 * */
    uint64_t f0x8_64; /* struct s_141214400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c1d0_0) == 16, "");

struct s_14127c1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c1d0_32) == 16, "");

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x14127c1d0 sub_14127c1d0 (310 bytes)
// likely: the result (heuristic)
int32_t sub_14127c1d0(struct s_14127c1d0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_14127c1d0_32 *v2;
    uint8_t local_48[64];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 != NULL) {
        v1 = *(uint64_u *)a2;
        if (v1 == 0) {
            v2 = (struct s_14127c1d0_32 *)sub_1411ef9e0();
            if (v2 == NULL) {
                sub_1411ef680(v2);
                return 0xffffffff;
            }
            if ((uint32_t)sub_141205570(local_48, v2, 0) != 0) goto L_b8;
            sub_1411ef680(v2);
            return 0xffffffff;
        }
        v3 = sub_141205750(local_48, v1, 0xffffffffffffffff, 0);
    } else {
        v3 = sub_1412055e0(local_48, a2);
    }
    if ((uint32_t)v3 == 0) {
        return 0xffffffff;
    }
    v2 = NULL;
L_b8:
    if ((uint32_t)sub_1412ca020(local_48, a1->f0x0_64, a1->f0x8_64) != 0) {
        if ((uint32_t)sub_141205400(local_48, shadow_1) != 0) {
            if ((uint32_t)sub_141205320(local_48) != 0) {
                if (a2 != NULL) {
                    v4 = *(uint64_u *)a2;
                    if (v4 == 0) {
                        *(uint64_u *)a2 = v2->f0x8_64;
                        v2->f0x8_64 = v4;
                        sub_1411ef680(v2);
                        return *(uint32_u *)shadow_1;
                    }
                    *(uint64_u *)a2 = v4 + *(uint64_u *)shadow_1;
                }
                return *(uint32_u *)shadow_1;
            }
        }
    }
    sub_1411ef680(v2);
    sub_141205150(local_48);
    return 0xffffffff;
}
