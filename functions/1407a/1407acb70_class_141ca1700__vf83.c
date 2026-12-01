/* class_141ca1700::vf83 @ 0x1407acb70
 * name: class_141ca1700::vf83 (vtable); C name class_141ca1700__vf83
 * 458 bytes, 18 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407acbbf atexit
 *   0x1407acbf0 sub_140324c10
 *   0x1407acc21 sub_140613000
 *   0x1407acc30 sub_140613000
 *   0x1407acc64 sub_1407ac0d0
 *   0x1407accfa (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe290 g_1424fe290 read|write|arg 8
 *   0x1424fe298 g_1424fe298 read|write 4,8
 *   0x1424fe29c g_1424fe29c read|write 4
 *   0x1424fe2a0 g_1424fe2a0 read|write 4
 * class: class_141ca1700 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: i32@rax class_141ca1700__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca1700::vf80 at 0x1407bd0b6, through class_141ca1700::vf83
 * virtual caller (likely): class_141ca1700::vf81 at 0x1407beb77, through class_141ca1700::vf83
 */
struct s_1407ac0d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ac0d0_2; /* likely: accessed elsewhere (types.h) */

struct class_141ca1700; /* likely: a class, its layout is in types.h */

struct s_1407acb70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acb70_32) == 16, "");

struct s_140613000_0; /* likely: accessed elsewhere (types.h) */

// 0x1407acb70 class_141ca1700__vf83 (458 bytes)
// likely: the result (heuristic)
int32_t class_141ca1700__vf83(struct class_141ca1700 *this, struct s_1407ac0d0_1 *a2, struct s_1407ac0d0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v7, v12, v15;
    uint64_t v2, v3, v4, v5, v9, v10, v11, v14;
    struct s_140613000_0 *v6;
    int32_t v8, v17;
    struct s_1407acb70_32 *v13;
    void *v16;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (struct s_140613000_0 *)a10;
    v7 = *(uint32_u *)&g_1424fe2a0;
    if (((uint8_t)v7 & 1) == 0) {
        *(uint32_u *)&g_1424fe2a0 = v7 | 1;
        *(uint64_u *)&g_1424fe290 = 0;
        *(uint64_u *)&g_1424fe298 = 0;
        atexit(sub_141a103b0);
    }
    v8 = *(uint32_u *)&g_1424fe29c;
    *(uint32_u *)&g_1424fe298 = 0;
    if (v8 <= -1 && v8 != 0) {
        v9 = *(uint64_u *)&g_1424fe290;
        *(uint32_u *)&g_1424fe29c = 0;
        if (v9 != 0) {
            *(uint64_u *)&g_1424fe290 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    if (v6 == NULL) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = *(ptr_u *)a4;
        v11 = sub_140613000(v6, v13->f0x0_64);
        v10 = sub_140613000(v6, v13->f0x8_64);
        if (v11 != 0 || v10 != 0) {
            v12 = 1;
        } else {
            v12 = 0;
        }
    }
    sub_1407ac0d0(this, a2, a3, &g_1424fe290, v12);
    if (*(int32_u *)&g_1424fe298 < 1) {
        return 1;
    }
    v14 = 0;
    v15 = 0;
    for (;;) {
        v16 = (void *)(*(uint64_u *)&g_1424fe290 + v14);
        if ((uint32_t)this->vt->vf84(this, v16, v16 + 12, a4, v1, v2, v3, v4, v5, *(uint32_u *)(v16 + 24), *(uint8_t *)(v16 + 28), v11, v10) /* likely */ == 0) break;
        v17 = v15 + 1;
        if (v17 >= *(int32_u *)&g_1424fe298) {
            return 1;
        }
        v14 = v14 + 32;
        v15 = v17;
    }
    return 0;
}
