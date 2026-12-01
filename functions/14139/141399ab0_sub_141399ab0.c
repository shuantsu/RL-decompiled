/* sub_141399ab0 @ 0x141399ab0
 * 310 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141399ad8 sub_14137f310
 *   0x141399af0 sub_14140dd10
 *   0x141399afb sub_14140ea30
 *   0x141399b31 sub_14139d100
 *   0x141399b44 (indirect)
 *   0x141399b78 sub_1413bd760
 *   0x141399ba4 sub_1413b4ee0
 *   0x141399bad sub_14140f270
 *   0x141399bbb sub_1413b4ee0
 *   0x141399bc6 sub_14139cd90
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200dda0 "GFx_PlaceObject3Loader - AS2 support is not installed. Tag i..."
 * globals:
 *   0x14200d798 g_14200d798 addr|stored
 * interface:
 *   signature: void sub_141399ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141399ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141399ab0_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141399ab0_32 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1413b4ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399ab0_0) == 1056, "");

struct s_1413b4ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141399ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3754 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399ab0_32) == 209, "");

struct s_141399ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399ab0_33) == 88, "");

struct class_14200d798; /* likely: a class, its layout is in types.h */

// 0x141399ab0 sub_141399ab0 (310 bytes)
// likely: that there is no result (heuristic)
void sub_141399ab0(struct s_141399ab0_0 *a1)
{
    struct s_1413b4ee0_0 *v1;
    int64_t v2;
    bool v3;
    void *v4;
    struct class_14200d798 *v5;
    struct s_141399ab0_32 *v6;
    uint64_t v7, v8;

    sub_14137f310();
    v1 = (struct s_1413b4ee0_0 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = sub_14140dd10(v1);
    v3 = (uint8_t)sub_14140ea30(v1) == 0;
    if (!v3) {
        v2 = v2 + 8;
        if ((*(uint8_t *)(a1->f0x38_64 + 208) & 8) == 0) {
            v4 = *(ptr_u *)(a1->f0x18_64 + 80);
            if (v4 != NULL) {
                v5 = (struct class_14200d798 *)VCALL(v4, 8)(v4, a1, v2) /* likely */;
                goto L_b12;
            }
            sub_14139d100((void *)a1 + 32, "GFx_PlaceObject3Loader - AS2 support is not installed. Tag is skipped.") /* likely */;
            return;
        }
    }
    v6 = (struct s_141399ab0_32 *)a1->f0x38_64;
    v7 = (uint64_t)(v2 + 22) & 0xfffffffffffffff8;
    v8 = v6->f0x18_64;
    if (v7 > v8) {
        v5 = (struct class_14200d798 *)sub_1413bd760((void *)v6 + 16, v7);
    } else {
        v5 = (struct class_14200d798 *)v6->f0x10_64;
        v6->f0x18_64 = v8 - v7;
        v6->f0x10_64 = (uint64_t)v5 + v7;
    }
    if (v5 == NULL) {
        return;
    }
    v5->vt = (void *)&g_14200d798;
L_b12:
    if (v5 == NULL) {
        return;
    }
    if (v3) {
        sub_1413b4ee0(v1, (void *)v5 + 8, (uint32_t)v2);
    } else {
        sub_1413b4ee0(v1, (void *)v5 + 16, (uint32_t)(v2 - 8));
        sub_14140f270((void *)v5 + 8);
    }
    sub_14139cd90(a1, v5);
    return;
}
