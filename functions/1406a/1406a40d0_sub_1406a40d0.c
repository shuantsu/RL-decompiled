/* sub_1406a40d0 @ 0x1406a40d0
 * 112 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406a40f2 sub_140732d90
 *   0x1406a40fe sub_1407352e0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 * interface:
 *   signature: i64@rax sub_1406a40d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406a40d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406a40d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a40d0_0) == 72, "");

struct s_1406a40d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406a40d0_16 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1406a40d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a40d0_16) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406a40d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406a40d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a40d0_32) == 136, "");

// 0x1406a40d0 sub_1406a40d0 (112 bytes)
// likely: the result (heuristic)
struct s_1406a40d0_16 *sub_1406a40d0(struct s_1406a40d0_0 *a1)
{
    struct s_1406a40d0_16 *v1;
    void *v2;
    struct s_1406a40d0_32 *v3;

    v1 = (struct s_1406a40d0_16 *)a1->f0x40_64;
    v2 = *(ptr_u *)&g_1424fd9e0;
    for (;;) {
        if (v1 == NULL) {
            return NULL;
        }
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
            sub_1407352e0();
            v2 = *(ptr_u *)&g_1424fd9e0;
            if (v2 == NULL) break;
        }
        v3 = (struct s_1406a40d0_32 *)v1->f0x50_64;
        if (v3 == NULL) goto continue_1406a4129;
        do {
            if (v3 == v2) {
                return v1;
            }
            v3 = (struct s_1406a40d0_32 *)v3->f0x80_64;
        } while (v3 != NULL);
    continue_1406a4129:
        v1 = (struct s_1406a40d0_16 *)v1->f0x40_64;
    }
    return v1;
}
