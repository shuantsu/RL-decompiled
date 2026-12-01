/* class_142051d18::vf5 @ 0x14163f890
 * name: class_142051d18::vf5 (vtable); C name class_142051d18__vf5
 * 161 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163f8b4 (indirect)
 *   0x14163f8e9 sub_1413c4810
 *   0x14163f8f9 sub_1413c47d0
 *   0x14163f909 sub_1413c5580
 *   0x14163f919 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202a0cc "::"
 * globals:
 *   0x142010d38 g_142010d38 addr
 * class: class_142051d18 (slot 5, overrides _purecall; also inherited by 110 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x142025318 vtable_142025318 [code]
 *   slot 5 of 0x142025438 vtable_142025438 [code]
 *   slot 5 of 0x142027710 vtable_142027710 [code]
 *   slot 5 of 0x142027b40 vtable_142027b40 [code]
 *   slot 5 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 5 of 0x142027d70 vtable_142027d70 [code]
 *   slot 5 of 0x142027e10 vtable_142027e10 [code]
 *   slot 5 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 5 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 5 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 5 of 0x142028d90 vtable_142028d90 [code]
 *   slot 5 of 0x142028f78 vtable_142028f78 [code]
 *   slot 5 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 5 of 0x142029e68 vtable_142029e68 [code]
 *   slot 5 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 5 of 0x14202a358 vtable_14202a358 [code]
 * interface:
 *   signature: i64@rax class_142051d18__vf5(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_14163f890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14163f890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f890_32) == 64, "");

struct s_14163f890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f890_33) == 36, "");

struct s_14163f890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f890_34) == 28, "");

struct s_14163f890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f890_35) == 28, "");

struct s_14163f890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f890_36) == 28, "");

// 0x14163f890 class_142051d18__vf5 (161 bytes)
// likely: the result (heuristic)
void *class_142051d18__vf5(struct class_142051d18 *this, void *a2, uint32_t a3)
{
    struct s_14163f890_32 *v1;
    void *v2;
    struct s_14163f890_35 *v3;
    uint32_t v4, v7;
    struct s_14163f890_34 *v5;
    struct s_14163f890_36 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14163f890_32 *)this->f0xc8_64;
    this->vt->vf4__purecall(this, &shadow_0) /* likely */;
    if (*(uint32_u *)(v1->f0x38_64 + 32) != 0) {
        if (a3 == 0) {
            v2 = (void *)"::";
        } else {
            v2 = (void *)&g_142010d38;
        }
        sub_1413c47d0(sub_1413c4810((void *)v1 + 56, &shadow_3, v2), a2, &shadow_0);
        v3 = (struct s_14163f890_35 *)shadow_3;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    } else {
        v5 = (struct s_14163f890_34 *)shadow_0;
        *(ptr_u *)a2 = v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
    }
    v6 = (struct s_14163f890_36 *)shadow_0;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return a2;
}
