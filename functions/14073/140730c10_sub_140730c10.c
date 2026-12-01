/* sub_140730c10 @ 0x140730c10
 * 176 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730c54 sub_14094c8a0
 *   0x140730c60 sub_14094e8a0
 *   0x140730ca1 sub_140733ef0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffc90 g_1424ffc90 read|write 8
 * interface:
 *   signature: i32@rax sub_140730c10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140730c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint32_t f0x3ec_32;
    uint8_t _pad_0x3f0[144];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730c10_0) == 1164, "");

struct s_140730c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140730c10_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730c10_32) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140730c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140730c10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730c10_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x140730c10 sub_140730c10 (176 bytes)
// likely: the result (heuristic)
int32_t sub_140730c10(struct s_140730c10_0 *a1)
{
    struct s_140730c10_32 *v1;
    void *v2;
    struct s_140730c10_33 *v3;

    if ((int32_t)a1->f0x488_32 < 1) {
        return (a1->f0x3ec_32 >> 7) & 1;
    }
    v1 = *(ptr_u *)a1->f0x480_64;
    if (v1 == NULL) {
        return (a1->f0x3ec_32 >> 7) & 1;
    }
    if (v1->f0x68_64 == 0) {
        return (a1->f0x3ec_32 >> 7) & 1;
    }
    v2 = *(ptr_u *)&g_1424ffc90;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424ffc90 = sub_14094c8a0(u"Engine");
        sub_14094e8a0();
        v2 = *(ptr_u *)&g_1424ffc90;
        if (v2 == NULL) {
            a1 = (struct s_140730c10_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
            return (a1->f0x3ec_32 >> 7) & 1;
        }
    }
    v3 = (struct s_140730c10_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return (a1->f0x3ec_32 >> 7) & 1;
    }
    do {
        if (v3 == v2) {
            a1 = (struct s_140730c10_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
            return (a1->f0x3ec_32 >> 7) & 1;
        }
        v3 = (struct s_140730c10_33 *)v3->f0x80_64;
    } while (v3 != NULL);
    return (a1->f0x3ec_32 >> 7) & 1;
}
