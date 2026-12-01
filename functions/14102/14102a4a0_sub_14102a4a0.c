/* sub_14102a4a0 @ 0x14102a4a0
 * 227 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a4c6 sub_14102eb30
 *   0x14102a4e7 sub_14102f0b0
 *   0x14102a504 (indirect)
 *   0x14102a50e sub_14102f100
 *   0x14102a523 sub_141022be0
 *   0x14102a531 sub_14102f3d0
 *   0x14102a545 sub_14102f160
 *   0x14102a553 sub_14102f0f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14102a4a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14102f100_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[96];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[604];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a4a0_1) == 753, "");

struct s_14102a4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a4a0_0) == 36, "");

struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xf8_64 */

struct s_14102f100_1; /* likely: accessed elsewhere (types.h) */

// 0x14102a4a0 sub_14102a4a0 (227 bytes)
// likely: the result (heuristic)
struct class_141f1cce0 *sub_14102a4a0(struct s_14102a4a0_0 *a1, struct s_14102a4a0_1 *a2, uint32_t a3)
{
    struct class_141f1cce0 *v1;
    void *v2, *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct class_141f1cce0 *)sub_14102eb30(1283, (void *)a1 + 24);
    if (v1 != NULL) {
        v1->f0xe8_32 = a1->f0x20_32;
        sub_14102f0b0(v1, (void *)a2 + 56);
        v2 = (void *)(uint64_t)v1->vt;
        *(uint32_u *)shadow_0 = a3;
        *(uint8_t *)&shadow_0[4] = 0;
        ((struct class_141f1cce0_vtbl *)v2)->vf4(v1, *(uint64_u *)shadow_0) /* likely */;
        sub_14102f100(v1, a2->f0x8_64);
        sub_141022be0(v1, (a2->f0x2f0_8 >> 2) & 1);
        sub_14102f3d0(v1, a2->f0x90_32);
        sub_14102f160(v1, (a2->f0x2f0_8 >> 1) & 1);
        sub_14102f0f0(v1, a2->f0x80_32);
        v3 = (void *)a2->f0x18_64;
        if (v3 != NULL) {
            v1->f0xf8_64 = *(uint64_u *)v3;
        }
    }
    return v1;
}
