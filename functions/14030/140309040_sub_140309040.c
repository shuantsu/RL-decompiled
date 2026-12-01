/* sub_140309040 @ 0x140309040
 * 194 bytes, 17 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030907c sub_140339440
 *   0x140309088 sub_14033a520
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 * interface:
 *   signature: i32@rax sub_140309040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140309040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309040_1) == 404, "");

struct s_140309040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140309040_0 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309040_0) == 828, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140309040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140309040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309040_32) == 136, "");

// 0x140309040 sub_140309040 (194 bytes)
// likely: the result (heuristic)
int32_t sub_140309040(struct s_140309040_0 *a1, struct s_140309040_1 *a2)
{
    void *v1;
    int32_t v2;
    struct s_140309040_32 *v3;
    uint64_t v4;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0x190_32 & 0x4000) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1423de3a8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
        sub_14033a520();
        v1 = *(ptr_u *)&g_1423de3a8;
    }
    if (a2 == v1 || a1 == NULL) {
        return 0;
    }
    do {
        v2 = 0;
        for (;;) {
            if (v2 < 0 || v2 >= (int32_t)a1->f0x338_32) break;
            v3 = (struct s_140309040_32 *)a1->f0x330_64;
            v4 = (int64_t)v2 << 4;
            for (;;) {
                v3 = *(ptr_u *)((void *)v3 + v4);
                if (v3 == NULL) break;
                if ((void *)v3 == a2) {
                    return 1;
                }
                v4 = 128;
            }
            v2 = v2 + 1;
        }
        a1 = (struct s_140309040_0 *)a1->f0x80_64;
    } while (a1 != NULL);
    return 0;
}
