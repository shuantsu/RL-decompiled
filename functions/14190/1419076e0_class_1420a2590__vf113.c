/* class_1420a2590::vf113 @ 0x1419076e0
 * name: class_1420a2590::vf113 (vtable); C name class_1420a2590__vf113
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 243 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141907787 sub_141748260
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2b40 "getVertexAttachmentPosition called for non-attached vertex"
 * class: class_1420a2590 (slot 113, introduced)
 * vtable slots:
 *   slot 113 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf113(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x278_64, f0x368_64, f0x370_64, f0x3b8_64 */

struct s_1419076e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419076e0_1) == 12, "");

// 0x1419076e0 class_1420a2590__vf113 (243 bytes)
// likely: the result (heuristic)
struct s_1419076e0_1 *class_1420a2590__vf113(struct class_1420a2590 *this, struct s_1419076e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7;
    void *v3, *v5;
    uint64_t v4, v8;

    v1 = *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a3 << 2));
    if ((*(uint8_t *)(this->f0x278_64 + ((uint64_t)v1 << 1)) & 5) == 1) {
        v2 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
        if (v2 != 0) {
            v3 = (void *)this->f0x368_64;
            v4 = 0;
            do {
                v5 = v3 + v4 * 40;
                if (*(uint32_u *)(v5 + 12) == v1) {
                    a2->f0x0_32 = *(uint32_u *)v5;
                    a2->f0x4_32 = *(uint32_u *)(v5 + 4);
                    v6 = *(uint32_u *)(v5 + 8);
                    a2->f0x8_32 = v6;
                    return a2;
                }
                v7 = (uint32_t)v4 + 1;
                v4 = v7;
            } while (v7 < v2);
        }
    }
    sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 2030, 0, "getVertexAttachmentPosition called for non-attached vertex");
    v8 = ((uint64_t)v1 << 4) + this->f0x248_64;
    a2->f0x0_32 = *(uint32_u *)v8;
    a2->f0x4_32 = *(uint32_u *)(v8 + 4);
    v6 = *(uint32_u *)(v8 + 8);
    a2->f0x8_32 = v6;
    return a2;
}
