/* sub_141508cc0 @ 0x141508cc0
 * 274 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141508d0e (indirect)
 *   0x141508d60 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141508cc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* struct s_141508cc0_32 * */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508cc0_0) == 184, "");

struct s_141508cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508cc0_32) == 116, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141508cc0 sub_141508cc0 (274 bytes)
// likely: the result (heuristic)
void *sub_141508cc0(struct s_141508cc0_0 *a1, int32_t a2)
{
    struct s_141508cc0_32 *v1;
    void *v2, *v4, *v5, *v6;
    struct s_14135f720_0 *v3;

    v1 = (struct s_141508cc0_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0xb0_64;
        v1 = (struct s_141508cc0_32 *)VCALL(v2, 10)(v2, 120, 0) /* likely */;
        if (v1 == NULL) {
            return (void *)v1;
        }
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x2c_8 = 0;
        v1->f0x30_32 = 0xff00;
        v1->f0x48_8 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v3 = (struct s_14135f720_0 *)v1->f0x18_64;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v1->f0x18_64 = 0;
        v1->f0x70_32 = 0;
    } else {
        a1->f0x98_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a1->f0xa4_32 = a1->f0xa4_32 - 1;
    }
    v4 = (void *)a1 + (int64_t)a2 * 24;
    v5 = v4 + 8;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v1->f0x0_64 = *(uint64_u *)v6;
        *(ptr_u *)*(uint64_u *)v5 = v1;
    } else {
        v1->f0x0_64 = *(uint64_u *)v4;
        *(ptr_u *)v4 = v1;
    }
    *(ptr_u *)v5 = v1;
    if (v1->f0x0_64 == 0) {
        *(ptr_u *)(v4 + 16) = v1;
    }
    v1->f0x70_32 = a1->f0xa0_32;
    a1->f0x90_32 = a1->f0x90_32 + 1;
    return (void *)v1;
}
