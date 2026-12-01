/* sub_1407899d0 @ 0x1407899d0
 * 118 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407899f2 sub_1405b6500
 *   0x1407899fe sub_1405ba910
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 * interface:
 *   signature: i32@rax sub_1407899d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407899d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407899d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407899d0_0) == 72, "");

struct s_1407899d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1407899d0_34 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_1407899d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407899d0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407899d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407899d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407899d0_33) == 136, "");

struct s_1407899d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407899d0_34) == 94, "");

// 0x1407899d0 sub_1407899d0 (118 bytes)
// likely: the result (heuristic)
int32_t sub_1407899d0(struct s_1407899d0_0 *a1)
{
    struct s_1407899d0_32 *v1;
    void *v2;
    struct s_1407899d0_33 *v3;

    v1 = (struct s_1407899d0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424f7dd8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
        sub_1405ba910();
        v2 = *(ptr_u *)&g_1424f7dd8;
        if (v2 == NULL) {
            *(uint16_u *)(v1->f0x20_64 + 92) = 0;
            return 1;
        }
    }
    v3 = (struct s_1407899d0_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            *(uint16_u *)(v1->f0x20_64 + 92) = 0;
            return 1;
        }
        v3 = (struct s_1407899d0_33 *)v3->f0x80_64;
    }
    return 0;
}
