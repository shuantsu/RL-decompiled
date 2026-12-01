/* class_141d8c990::vf4 @ 0x140c137b0
 * name: class_141d8c990::vf4 (vtable); C name class_141d8c990__vf4
 * 348 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c137f7 sub_140c2ca40
 *   0x140c13839 lstrlenW (import)
 *   0x140c1385c sub_14038f5c0
 *   0x140c1386c memset (import)
 *   0x140c13890 WideCharToMultiByte (import)
 *   0x140c138ab (indirect)
 *   0x140c138d7 sub_14038f780
 *   0x140c138ec __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8c990 (slot 4, overrides class_141d839f0::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i32@rax class_141d8c990__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2ca40_0; /* likely: accessed elsewhere (types.h) */

struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xb0_64 */

struct s_140c137b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c137b0_32) == 88, "");

// 0x140c137b0 class_141d8c990__vf4 (348 bytes)
// likely: the result (heuristic)
int32_t class_141d8c990__vf4(struct class_141d8c990 *this, struct s_140c2ca40_0 *a2)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    sub_140c2ca40(a2, (void *)this + 136, (void *)this + 152, (void *)this + 160);
    v1 = *(ptr_u *)&g_14250ade0;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 80);
    local_d8 = 0;
    if (this->f0x90_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = this->f0x88_64;
        if (v3 == 0) {
            local_50 = 0;
            v4 = 0;
            goto L_b7;
        }
    }
    v5 = lstrlenW(v3) /* likely */;
    v6 = (v5 << 1) + 2;
    if (v6 < 129) {
        v4 = (uint64_t)local_d4;
    } else {
        v4 = sub_14038f5c0(v6) /* likely */;
    }
    memset(v4, 0, v6) /* likely */;
    WideCharToMultiByte(local_d8, 0, v3, (uint32_t)v5, v4, v6, 0, 0) /* likely */;
    local_50 = v4;
    v1 = *(ptr_u *)&g_14250ade0;
L_b7:
    this->f0xb0_64 = ((fn_t)v2)(v1, v4) /* likely */;
    v7 = (void *)local_50;
    if (v7 != NULL) {
        *(uint8_t *)v7 = 0;
        if (local_50 != (uint64_t)local_d4) {
            sub_14038f780();
        }
    }
    return 1;
}
