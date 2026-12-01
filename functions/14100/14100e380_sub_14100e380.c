/* sub_14100e380 @ 0x14100e380
 * 136 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100e394 sub_141000510
 *   0x14100e39f sub_140fdbed0
 *   0x14100e3ac sub_140fabcc0
 *   0x14100e3b9 sub_1402fe560
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100e380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e380_0) == 16, "");

struct s_141000510_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdbed0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402fe560_0; /* likely: accessed elsewhere (types.h) */

struct s_14100e380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e380_32) == 16, "");

struct s_14100e380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e380_33) == 58, "");

// 0x14100e380 sub_14100e380 (136 bytes)
// likely: the result (heuristic)
int32_t sub_14100e380(struct s_14100e380_0 *a1, uint64_t a2, void *a3)
{
    struct s_1402fe560_0 *v1;
    struct s_14100e380_32 *v2;
    struct s_14100e380_33 *v3;
    void *v4;

    if (sub_140fdbed0(sub_141000510(a1->f0x8_64), a2) == 0) {
        return 2;
    }
    v1 = (struct s_1402fe560_0 *)sub_140fabcc0(a2);
    if (v1 != NULL) {
        v2 = (struct s_14100e380_32 *)sub_1402fe560(v1);
        if (v2 != NULL) {
            v3 = (struct s_14100e380_33 *)v2->f0x8_64;
            if (v3->f0x38_16 != 0) {
                v4 = (void *)v3->f0x20_64;
                *(uint128_u *)a3 = *(uint128_u *)v4;
                *(uint128_u *)(a3 + 16) = *(uint128_u *)(v4 + 16);
                *(uint128_u *)(a3 + 32) = *(uint128_u *)(v4 + 32);
                return 1;
            }
        }
    }
    return 2;
}
