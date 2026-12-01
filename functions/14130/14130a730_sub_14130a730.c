/* sub_14130a730 @ 0x14130a730
 * 259 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a740 __chkstk
 *   0x14130a796 sub_14028edf0
 *   0x14130a7ae EVP_EncryptFinal_ex
 *   0x14130a7d7 sub_1412153d0
 *   0x14130a801 sub_1411f5390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f810cc "tag"
 * interface:
 *   signature: i32@rax sub_14130a730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f5390_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a730_0) == 16, "");

struct s_1411f5390_0; /* likely: accessed elsewhere (types.h) */

struct s_14130a730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a730_32) == 40, "");

// 0x14130a730 sub_14130a730 (259 bytes)
// likely: the result (heuristic)
int32_t sub_14130a730(struct s_14130a730_0 *a1, uint64_t a2, void *a3)
{
    struct s_14130a730_32 *v1;
    struct s_1411f5390_0 *v2;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    shadow_0 = 0;
    if ((uint32_t)sub_14028edf0() != 0) {
        if ((uint32_t)EVP_EncryptFinal_ex(a1->f0x8_64, a2, &shadow_0) != 0) {
            shadow_0 = 16;
            v1 = (struct s_14130a730_32 *)sub_1412153d0(local_88, "tag", a2, 16);
            v2 = (struct s_1411f5390_0 *)a1->f0x8_64;
            *(uint128_u *)local_58 = *(uint128_u *)v1;
            *(uint128_u *)local_48 = *(uint128_u *)((void *)v1 + 16);
            local_38 = v1->f0x20_64;
            if ((uint32_t)sub_1411f5390(v2, local_58) /* likely */ != 0) {
                *(uint64_u *)a3 = (int32_t)shadow_0;
                return 1;
            }
        }
    }
    return 0;
}
