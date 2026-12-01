/* sub_1412743a0 @ 0x1412743a0
 * 291 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412743a7 __chkstk
 *   0x1412743b6 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412743c8 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412743da sub_1411ab670
 *   0x141274440 sub_1411ab670
 *   0x1412744a6 sub_141275130
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412743a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412743a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140337720_0 * */
    uint64_t f0x18_64; /* struct s_140337720_0 * */
    uint64_t f0x20_64; /* struct s_140337720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412743a0_0) == 40, "");

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_1412743a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412743a0_32) == 32, "");

struct s_1412743a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412743a0_33) == 32, "");

// 0x1412743a0 sub_1412743a0 (291 bytes)
// likely: the result (heuristic)
int32_t sub_1412743a0(struct s_1412743a0_0 *a1)
{
    struct s_1412743a0_32 *v1;
    uint64_t v2, v4;
    struct s_1412743a0_33 *v3;

    __chkstk();
    if ((uint32_t)AK__WriteBytesCount__Count(a1->f0x10_64) != 4) {
        return 0;
    }
    if ((uint32_t)AK__WriteBytesCount__Count(a1->f0x18_64) != 4) {
        return 0;
    }
    v1 = (struct s_1412743a0_32 *)sub_1411ab670(a1->f0x10_64);
    v2 = (v1->f0x10_64 ^ 0x79fb732b77622510) | (v1->f0x18_64 ^ 0x18905f76a53755c6) | (v1->f0x8_64 ^ 0x75ba95fc5fedb601) | (v1->f0x0_64 ^ 0x79e730d418a9143c);
    if ((int64_t)~(-v2 | v2) <= -1) {
        v3 = (struct s_1412743a0_33 *)sub_1411ab670(a1->f0x18_64);
        v4 = (v3->f0x10_64 ^ 0xd2e88688dd21f325) | (v3->f0x8_64 ^ 0x8b4ab8e4ba19e45c) | (v3->f0x18_64 ^ 0x8571ff1825885d85) | (v3->f0x0_64 ^ 0xddf25357ce95560a);
        if ((int64_t)~(-v4 | v4) <= -1) {
            if (sub_141275130(a1->f0x20_64) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
