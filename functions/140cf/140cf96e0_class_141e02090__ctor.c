/* class_141e02090::class_141e02090 @ 0x140cf96e0
 * name: class_141e02090::class_141e02090 (vtable); C name class_141e02090__ctor
 * 219 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f17f0
 * calls:
 *   0x140cf9725 sub_140303d60
 *   0x140cf9764 sub_1402d7bd0
 *   0x140cf978c sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141e02090 g_141e02090 stored
 *   0x14250bab0 g_14250bab0 read|write 8
 *   0x14250bab8 g_14250bab8 read|write 4
 *   0x14250babc g_14250babc read|write 4
 * constructor candidate of class_141e02090 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e02090__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e02090; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_32, f0x28_64, f0x30_64, f0x38_32 */

struct s_140cf96e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cf96e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf96e0_1) == 8, "");

struct s_140cf96e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf96e0_32) == 60, "");

// 0x140cf96e0 class_141e02090__ctor (219 bytes)
// likely: the result (heuristic)
struct class_141e02090 *class_141e02090__ctor(struct class_141e02090 *this, struct s_140cf96e0_1 *a2, void *a3)
{
    struct s_140cf96e0_32 *v1;
    uint32_t v2;
    int32_t v3, v4, v5;
    void *v6;
    uint64_t v7;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141e02090;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_140303d60((void *)this + 16, a2);
    this->f0x30_64 = (uint64_t)a3;
    v1 = (struct s_140cf96e0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x38_32;
    }
    this->f0x38_32 = v2;
    v3 = *(uint32_u *)&g_14250bab8;
    v4 = v3 + 1;
    *(uint32_u *)&g_14250bab8 = v4;
    v5 = *(uint32_u *)&g_14250babc;
    if (v4 <= v5) {
        v6 = *(ptr_u *)&g_14250bab0;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
        *(uint32_u *)&g_14250babc = v7;
        v6 = *(ptr_u *)&g_14250bab0;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 3), 8) /* likely */;
            *(ptr_u *)&g_14250bab0 = v6;
        }
    }
    *(ptr_u *)(v6 + ((int64_t)v3 << 3)) = this;
    return this;
}
