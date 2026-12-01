/* class_141bc0e40::vf79 @ 0x1404cb720
 * name: class_141bc0e40::vf79 (vtable); C name class_141bc0e40__vf79
 * 456 bytes, 11 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cb788 sub_1403963c0
 *   0x1404cb796 sub_14094d1d0
 *   0x1404cb7ab (indirect)
 *   0x1404cb7c1 (indirect)
 *   0x1404cb7cf (indirect)
 *   0x1404cb81a (indirect)
 *   0x1404cb846 (indirect)
 *   0x1404cb855 (indirect)
 *   0x1404cb863 (indirect)
 *   0x1404cb884 sub_140398300
 *   0x1404cb8a2 (indirect)
 *   0x1404cb8b5 sub_140324820
 *   0x1404cb8c9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2fe0 u"Invalid font texture. Using default texture"
 *   0x141bb3040 u"Invalid font page %d. Max allowed is %d"
 *   0x141bb3090 u"Missing input Font"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141bc0e40 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc0e40 vtable_141bc0e40 [code]
 * interface:
 *   signature: i64@rax class_141bc0e40__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc0e40; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

struct s_1404cb720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb720_32) == 124, "");

struct s_1404cb720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb720_33) == 132, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404cb720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1432];
    uint64_t f0x598_64; /* struct s_1404cb720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cb720_34) == 1440, "");

// 0x1404cb720 class_141bc0e40__vf79 (456 bytes)
// likely: the result (heuristic)
uint64_t class_141bc0e40__vf79(struct class_141bc0e40 *this, void *a2)
{
    struct s_1404cb720_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v17;
    int32_t v3;
    struct s_1404cb720_33 *v7;
    void *v9, *v16;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_1404cb720_32 *)this->f0xc0_64;
    if (v1 == NULL) {
        v2 = this->vt->vf95(this, a2, u"Missing input Font") /* likely */;
    } else {
        v3 = this->f0xc8_32;
        if (v3 < 0 || v3 >= (int32_t)v1->f0x78_32) {
            v4 = (uint64_t)this->vt->vf95;
            sub_140398300(&local_28, u"Invalid font page %d. Max allowed is %d", (int64_t)v3, v1->f0x78_32) /* likely */;
            v5 = ((fn_t)v4)(this, a2, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v6 = local_28;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            v2 = (uint32_t)v5;
        } else {
            v7 = *(ptr_u *)(v1->f0x70_64 + ((int64_t)v3 << 3));
            if (v7 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Invalid font texture. Using default texture", (int64_t)v3, (void *)v1 + 120) /* likely */;
                v7 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1432);
            }
            v8 = VCALL(a2, 39)(a2, v7) /* likely */;
            v9 = *(ptr_u *)a2;
            v10 = VTCALL(v9, 37)(a2, 0, 0, 0) /* likely */;
            v11 = VTCALL(v9, 38)(a2, (uint32_t)v8, (uint32_t)v10) /* likely */;
            v12 = *(uint64_u *)(*(uint64_u *)a2 + 120);
            v13 = ((fn_t)v12)(a2, v12, v7->f0x78_f32 - v7->f0x68_f32, v7->f0x7c_f32 - v7->f0x6c_f32, v7->f0x80_f32 - v7->f0x70_f32) /* likely */;
            v14 = *(uint64_u *)(*(uint64_u *)a2 + 120);
            v15 = ((fn_t)v14)(a2, v14, v7->f0x68_32, v7->f0x6c_32, v7->f0x70_32) /* likely */;
            v16 = *(ptr_u *)a2;
            v17 = VTCALL(v16, 56)(a2, (uint32_t)v11, (uint32_t)v13) /* likely */;
            v2 = VTCALL(v16, 54)(a2, (uint32_t)v17, (uint32_t)v15) /* likely */;
        }
    }
    return v2;
}
