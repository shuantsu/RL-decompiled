/* sub_140730e40 @ 0x140730e40
 * 114 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730e66 sub_1405b63c0
 *   0x140730e72 sub_1405ba850
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c78 g_1424f7c78 read|write 8
 * interface:
 *   signature: i64@rax sub_140730e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140730e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140730e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730e40_0) == 104, "");

struct s_140730e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140730e40_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730e40_32) == 16, "");

struct s_140730e40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140730e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730e40_16) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140730e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140730e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730e40_33) == 136, "");

// 0x140730e40 sub_140730e40 (114 bytes)
// likely: the result (heuristic)
struct s_140730e40_16 *sub_140730e40(struct s_140730e40_0 *a1)
{
    struct s_140730e40_16 *v1;
    void *v2;
    struct s_140730e40_33 *v3;

    v1 = *(ptr_u *)(a1->f0x60_64 + 8);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1424f7c78;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
        sub_1405ba850();
        v2 = *(ptr_u *)&g_1424f7c78;
        if (v2 == NULL) {
            return v1;
        }
    }
    v3 = (struct s_140730e40_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return v1;
        }
        v3 = (struct s_140730e40_33 *)v3->f0x80_64;
    }
    return NULL;
}
