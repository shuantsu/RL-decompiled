/* class_141bc2a78::vf84 @ 0x1404daea0
 * name: class_141bc2a78::vf84 (vtable); C name class_141bc2a78__vf84
 * 305 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404daf1e memcpy (import)
 *   0x1404daf44 sub_1403c4d50
 *   0x1404daf66 sub_140398300
 *   0x1404daf86 sub_1403c4d50
 *   0x1404dafa8 sub_140398300
 *   0x1404dafbd sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb4a28 u"Layer %s"
 *   0x141bb4a88 u"Height %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bc2a78 (slot 84, overrides class_141bb8ae0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141bc2a78 vtable_141bc2a78 [code]
 * interface:
 *   signature: i64@rax class_141bc2a78__vf84(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404daea0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404daea0_1) == 16, "");

struct class_141bc2a78; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

struct s_1404daea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404daea0_32) == 12, "");

struct s_1404daea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404daea0_33) == 12, "");

// 0x1404daea0 class_141bc2a78__vf84 (305 bytes)
// likely: the result (heuristic)
struct s_1404daea0_1 *class_141bc2a78__vf84(struct class_141bc2a78 *this, struct s_1404daea0_1 *a2, uint32_t a3)
{
    int32_t v1, v5, v12;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4, v8, v10, v11;
    struct s_1404daea0_33 *v7;
    struct s_1404daea0_32 *v9;
    uint64_t local_20;
    uint64_t local_18;

    v1 = this->f0xc8_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0xc0_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v3 + 1;
            if (a3 == v3) {
                v7 = (struct s_1404daea0_33 *)sub_1403c4d50(v2 + (int64_t)v5 * 144, &local_20);
                if (v7->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = v7->f0x0_64;
                }
                sub_140398300(a2, u"Layer %s", v8) /* likely */;
                local_18 = 0;
            } else {
                if (*(uint8_t *)(v2 + v4 + 8) != 1) {
                    v3 = v6;
                    goto continue_b5;
                }
                if (a3 != v6) {
                    v3 = v3 + 2;
                    goto continue_b5;
                }
                v9 = (struct s_1404daea0_32 *)sub_1403c4d50(v2 + (int64_t)v5 * 144, &local_20);
                if (v9->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v9->f0x0_64;
                }
                sub_140398300(a2, u"Height %s", v10) /* likely */;
                local_18 = 0;
            }
            v11 = local_20;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            return a2;
        continue_b5:
            v12 = v5 + 1;
            v4 = v4 + 144;
            v5 = v12;
        } while (v5 < v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
