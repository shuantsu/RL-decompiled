/* sub_14108bd40 @ 0x14108bd40
 * 441 bytes, 17 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108bd71 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14108bd90 class_141f21eb0::class_141f21eb0
 *   0x14108bda7 (indirect)
 *   0x14108bdc4 (indirect)
 *   0x14108bdd5 sub_141001ec0
 *   0x14108bdf3 (indirect)
 *   0x14108be2e class_141cad7e8::vf81
 *   0x14108be62 sub_140fe3150
 *   0x14108be70 sub_140643ac0
 *   0x14108be8a sub_141092620
 *   0x14108be9f sub_140643ac0
 *   0x14108beaf sub_140fe2a70
 *   0x14108bebe (indirect)
 *   0x14108bec7 sub_141006900
 *   0x14108becf class_141f21eb0::class_141f21eb0 (2)
 *   0x14108bed9 void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x142519b60 g_142519b60 write 8
 *   0x142519b68 g_142519b68 read|write 8
 *   0x142519b70 g_142519b70 arg
 * class: class_141f21da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14108bd40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108bd40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108bd40_1) == 24, "");

struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct class_141f21eb0; /* likely: a class, its layout is in types.h */

struct s_14108bd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108bd40_32) == 8, "");

struct s_140fe3150_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14108bd40 sub_14108bd40 (441 bytes)
// likely: the result (heuristic)
int32_t sub_14108bd40(struct class_141f21da8 *this, struct s_14108bd40_1 *a2, struct s_140fe3150_3 *a3, uint8_t a4)
{
    struct class_141f21eb0 *v1;
    struct class_141f21eb0 *v2;
    struct s_14108bd40_32 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6;
    struct s_140fe3150_0 *v8;
    uint32_t local_28;

    v1 = (struct class_141f21eb0 *)AK__MemoryMgr__Malloc(0, 152) /* likely */;
    if (v1 == NULL) {
        return 2;
    }
    v2 = (struct class_141f21eb0 *)class_141f21eb0__ctor(v1, this, a2, a3, a4);
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct s_14108bd40_32 *)this->vt->vf23__purecall(this) /* likely */;
    if (v3 == NULL) {
        v4 = 2;
    } else if ((uint8_t)VCALL(v3, 35)(v3, 1) /* likely */ == 0) {
        VCALL(v3, 36)(v3, 1) /* likely */;
        sub_141006900(v3);
        v4 = 2;
    } else {
        v5 = (uint32_t)sub_141001ec0(v3);
        if (v5 == 1) {
            v6 = *(uint64_u *)&g_142519b68;
            if (v6 != 0) {
                this->f0x78_64 = v6;
                *(ptr_u *)&g_142519b68 = this;
            } else {
                *(ptr_u *)&g_142519b68 = this;
                *(ptr_u *)&g_142519b60 = this;
                this->f0x78_64 = 0;
            }
            class_141cad7e8__vf81((struct class_141cad7e8 *)this, v2);
            v7 = a2->f0x14_32;
            if (v7 == 0) {
                return v5;
            }
            v8 = *(ptr_u *)&g_142517c18;
            local_28 = 0;
            v4 = (uint32_t)sub_140fe3150(v8, v7, this == NULL ? 0 : (uint64_t)this + 24, a3, &local_28);
            sub_140643ac0(this, local_28);
            if ((local_28 & 0x200000) != 0) {
                if ((uint32_t)sub_141092620(&g_142519b70, a2->f0x14_32) != 1) {
                    sub_140643ac0(this, local_28 & 0xffdfffff);
                }
            }
            sub_140fe2a70(*(uint64_u *)&g_142517c18, a2->f0x14_32);
            return v4;
        }
        VCALL(v3, 36)(v3, 1) /* likely */;
        v4 = v5;
    }
    class_141f21eb0__ctor_2(v2);
    AK__MemoryMgr__Free(0) /* likely */;
    return v4;
}
