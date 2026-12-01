/* sub_140816980 @ 0x140816980
 * 234 bytes, 18 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408169b0 sub_1405b7360
 *   0x1408169bc sub_1405bb1b0
 *   0x140816a03 sub_1405b8c60
 *   0x140816a0f sub_1405bc290
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c58 g_1424f7c58 read|write 8
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * interface:
 *   signature: void sub_140816980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140816980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140816980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816980_1) == 88, "");

struct s_140816980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140816980_1 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816980_0) == 57, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140816980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140816980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816980_32) == 136, "");

// 0x140816980 sub_140816980 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140816980(struct s_140816980_0 *a1, struct s_140816980_1 *a2)
{
    void *v1, *v3;
    struct s_140816980_32 *v2, *v4;

    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x38_8 = 0;
    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_1424f7cb0;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v1 = *(ptr_u *)&g_1424f7cb0;
            if (v1 == NULL) {
                a1->f0x38_8 = a1->f0x38_8 | 1;
                return;
            }
        }
        v2 = (struct s_140816980_32 *)a2->f0x50_64;
        while (v2 != NULL) {
            if (v2 == v1) {
                a1->f0x38_8 = a1->f0x38_8 | 1;
                return;
            }
            v2 = (struct s_140816980_32 *)v2->f0x80_64;
        }
        a2 = (struct s_140816980_1 *)a1->f0x30_64;
    }
    if (a2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c58;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c58 = sub_1405b8c60(u"Engine");
        sub_1405bc290();
        v3 = *(ptr_u *)&g_1424f7c58;
        if (v3 == NULL) {
            a1->f0x38_8 = a1->f0x38_8 | 2;
            return;
        }
    }
    v4 = (struct s_140816980_32 *)a2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    do {
        if (v4 == v3) {
            a1->f0x38_8 = a1->f0x38_8 | 2;
            return;
        }
        v4 = (struct s_140816980_32 *)v4->f0x80_64;
    } while (v4 != NULL);
    return;
}
