/* sub_140f1dbf0 @ 0x140f1dbf0
 * 148 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1dc33 sub_1403394e0
 *   0x140f1dc3f sub_14033a5e0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: i32@rax sub_140f1dbf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1dbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f1dbf0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f1dbf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dbf0_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f1dbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f1dbf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dbf0_32) == 136, "");

// 0x140f1dbf0 sub_140f1dbf0 (148 bytes)
// likely: the result (heuristic)
int32_t sub_140f1dbf0(struct s_140f1dbf0_0 *a1)
{
    struct s_140f1dbf0_0 *v1, *v2;
    void *v3;
    struct s_140f1dbf0_32 *v4;

    if ((a1->f0x10_32 >> 25) & 1) {
        return 0;
    }
    v1 = a1;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return 0;
        }
        v1 = (struct s_140f1dbf0_0 *)v1->f0x40_64;
    } while (v1 != NULL);
    v2 = (struct s_140f1dbf0_0 *)a1->f0x40_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1423de380;
    if (v3 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v3 = *(ptr_u *)&g_1423de380;
        if (v3 == NULL) {
            return 1;
        }
    }
    v4 = (struct s_140f1dbf0_32 *)v2->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v3) {
            return 1;
        }
        v4 = (struct s_140f1dbf0_32 *)v4->f0x80_64;
    }
    return 0;
}
