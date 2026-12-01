/* sub_140814cc0 @ 0x140814cc0
 * 185 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814ce8 (indirect)
 *   0x140814d0a sub_1405b7360
 *   0x140814d16 sub_1405bb1b0
 *   0x140814d57 sub_140816550
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * interface:
 *   signature: i32@rax sub_140814cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140814cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140814cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814cc0_0) == 8, "");

struct s_140814cc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140814cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814cc0_2) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140814cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140814cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814cc0_32) == 136, "");

// 0x140814cc0 sub_140814cc0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_140814cc0(struct s_140814cc0_0 *a1, uint64_t a2, struct s_140814cc0_2 *a3)
{
    void *v1;
    struct s_140814cc0_32 *v2;

    if ((uint32_t)VCALL(a1, 212)(a1, (void *)a1 + 144, a2, 0, 1) /* likely */ == 0) {
        return 0;
    }
    if (a3 == NULL) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1424f7cb0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v1 = *(ptr_u *)&g_1424f7cb0;
        if (v1 == NULL) {
            sub_140816550(a1, a3);
            return 1;
        }
    }
    v2 = (struct s_140814cc0_32 *)a3->f0x50_64;
    if (v2 != NULL) {
        do {
            if (v2 == v1) {
                sub_140816550(a1, a3);
                return 1;
            }
            v2 = (struct s_140814cc0_32 *)v2->f0x80_64;
        } while (v2 != NULL);
        return 1;
    }
    return 1;
}
