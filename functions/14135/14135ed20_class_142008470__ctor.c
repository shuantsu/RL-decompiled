/* class_142008470::class_142008470 @ 0x14135ed20
 * name: class_142008470::class_142008470 (vtable); C name class_142008470__ctor
 * 142 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ed52 sub_14135f680
 *   0x14135ed67 sub_14135f680
 *   0x14135ed7c sub_14135f210
 *   0x14135ed89 sub_14135f700
 *   0x14135ed96 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008470 g_142008470 stored
 * constructor candidate of class_142008470 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008470__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008470; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14135ed20 class_142008470__ctor (142 bytes)
// likely: the result (heuristic)
struct class_142008470 *class_142008470__ctor(struct class_142008470 *this, void *a2, void *a3)
{
    struct s_14135f680_0 *v1, *v3;
    struct s_14135f680_0 *v2, *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = 0;
    this->vt = (void *)&g_142008470;
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = *(ptr_u *)a3;
    v3 = *(ptr_u *)a2;
    local_20 = (uint64_t)v3;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    v4 = *(ptr_u *)a3;
    local_18 = (uint64_t)v4;
    sub_14135f210(this, &local_28);
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return this;
}
