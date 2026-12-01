/* sub_14059cfb0 @ 0x14059cfb0
 * 105 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059cfd1 sub_140828c10
 *   0x14059cfdd sub_140829110
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424feba8 g_1424feba8 read|write 8
 * interface:
 *   signature: i64@rax sub_14059cfb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059cfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14059cfb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cfb0_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14059cfb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14059cfb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cfb0_32) == 136, "");

// 0x14059cfb0 sub_14059cfb0 (105 bytes)
// likely: the result (heuristic)
struct s_14059cfb0_0 *sub_14059cfb0(struct s_14059cfb0_0 *a1)
{
    void *v1;
    struct s_14059cfb0_32 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1424feba8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
        sub_140829110();
        v1 = *(ptr_u *)&g_1424feba8;
        if (v1 == NULL) {
            return a1;
        }
    }
    v2 = (struct s_14059cfb0_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return a1;
        }
        v2 = (struct s_14059cfb0_32 *)v2->f0x80_64;
    }
    return NULL;
}
