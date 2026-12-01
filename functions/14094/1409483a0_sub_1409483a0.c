/* sub_1409483a0 @ 0x1409483a0
 * 154 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409483d4 sub_1405cd270
 *   0x140948411 sub_140733ef0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1409483a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409483a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[1068];
    uint32_t f0x8b8_32;
    uint32_t f0x8bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409483a0_0) == 2240, "");

struct s_1409483a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409483a0_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409483a0_32) == 112, "");

struct s_1409483a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409483a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409483a0_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409483a0 sub_1409483a0 (154 bytes)
// likely: the result (heuristic)
int8_t sub_1409483a0(struct s_1409483a0_0 *a1)
{
    struct s_1409483a0_32 *v1;
    uint64_t v2;
    struct s_1409483a0_0 *v3;
    struct s_1409483a0_33 *v4;

    if ((int32_t)a1->f0x488_32 < 1) {
        return (int32_t)a1->f0x8bc_32 <= (int32_t)a1->f0x8b8_32;
    }
    v1 = *(ptr_u *)a1->f0x480_64;
    if (v1 == NULL) {
        return (int32_t)a1->f0x8bc_32 <= (int32_t)a1->f0x8b8_32;
    }
    if (v1->f0x68_64 == 0) {
        return (int32_t)a1->f0x8bc_32 <= (int32_t)a1->f0x8b8_32;
    }
    v2 = sub_1405cd270();
    if (v2 == 0) {
        v3 = (struct s_1409483a0_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
    } else {
        v4 = (struct s_1409483a0_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            return (int32_t)a1->f0x8bc_32 <= (int32_t)a1->f0x8b8_32;
        }
        while ((uint64_t)v4 != v2) {
            v4 = (struct s_1409483a0_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                return (int32_t)a1->f0x8bc_32 <= (int32_t)a1->f0x8b8_32;
            }
        }
        v3 = (struct s_1409483a0_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
    }
    return (int32_t)a1->f0x8bc_32 <= (int32_t)v3->f0x8b8_32;
}
