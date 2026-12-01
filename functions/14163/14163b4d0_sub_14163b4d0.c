/* sub_14163b4d0 @ 0x14163b4d0
 * 243 bytes, 18 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b59a (indirect)
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b4d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b4d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163b4d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b4d0_1) == 24, "");

struct s_14163b4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct class_4131 * */
    uint64_t f0x1e8_64; /* struct class_4154 * */
    uint64_t f0x1f0_64; /* struct class_4149 * */
    uint64_t f0x1f8_64; /* struct class_4174 * */
    uint64_t f0x200_64; /* struct class_4168 * */
    uint64_t f0x208_64; /* struct class_4170 * */
    uint64_t f0x210_64; /* struct class_4172 * */
    uint64_t f0x218_64; /* struct class_4176 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b4d0_0) == 544, "");

struct class_1420288a8; /* likely: a class, its layout is in types.h */

struct class_142028648; /* likely: a class, its layout is in types.h */

struct class_142028778; /* likely: a class, its layout is in types.h */

struct class_142028518; /* likely: a class, its layout is in types.h */

struct class_1420289d8; /* likely: a class, its layout is in types.h */

struct class_142025148; /* likely: a class, its layout is in types.h */

struct s_14163b4d0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14163b4d0_16 * */
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64; /* struct s_14163b4d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b4d0_16) == 144, "");

struct class_142027e90; /* likely: a class, its layout is in types.h */

struct class_142027c40; /* likely: a class, its layout is in types.h */

struct s_14163b4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b4d0_32) == 48, "");

// 0x14163b4d0 sub_14163b4d0 (243 bytes)
// likely: the result (heuristic)
void *sub_14163b4d0(struct s_14163b4d0_0 *a1, struct s_14163b4d0_1 *a2)
{
    uint32_t v1;
    struct s_14163b4d0_16 *v2;
    struct s_14163b4d0_16 *v3;

    v1 = (a2->f0x0_32 & 0x1f) - 1;
    if (v1 <= 16) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            return (void *)a1->f0x1f8_64;
        case 1:
            return (void *)a1->f0x208_64;
        case 2:
            return (void *)a1->f0x210_64;
        case 3:
            return (void *)a1->f0x200_64;
        case 4: case 6: case 13: case 14: case 15: case 16:
            return (void *)a1->f0x1f0_64;
        case 5: case 7: case 11:
            break;
        case 8:
            return (void *)a2->f0x10_64;
        case 9:
            if (a2->f0x10_64 == 0) {
                return (void *)a1->f0x1e0_64;
            }
            return (void *)a1->f0x218_64;
        case 10:
            return (void *)a1->f0x1e8_64;
        case 12:
            return *(ptr_u *)(a2->f0x10_64 + 40);
        default:
            __unreachable();
        }
    }
    v2 = (struct s_14163b4d0_16 *)a2->f0x10_64;
    if (v2 == NULL) {
        return (void *)a1->f0x1e0_64;
    }
    v3 = (struct s_14163b4d0_16 *)v2->f0x28_64;
    if (v3->f0x88_64 == 0) {
        VCALL(v3, 11)(v3) /* likely */;
    }
    return *(ptr_u *)(v3->f0x88_64 + 40);
}
