/* class_14200fd78::vf27 @ 0x1413bcb70
 * name: class_14200fd78::vf27 (vtable); C name class_14200fd78__vf27
 * 318 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcb9a sub_141374040
 *   0x1413bcbc2 EnterCriticalSection (import)
 *   0x1413bcc0a sub_141375120
 *   0x1413bcc29 sub_1413806e0
 *   0x1413bcc59 sub_1413bccb0
 *   0x1413bcc72 LeaveCriticalSection (import)
 *   0x1413bcc9d (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fd78 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200fd78::vf28 at 0x1413bc257, through class_14200fd78::vf27
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bcb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bcb70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcb70_32) == 32, "");

struct s_1413bcb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcb70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcb70_33) == 72, "");

struct s_1413bcb70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[152];
    uint64_t f0x180_64; /* struct s_1413bcb70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcb70_34) == 392, "");

struct s_1413bcb70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcb70_35) == 16, "");

// 0x1413bcb70 class_14200fd78__vf27 (318 bytes)
// likely: the result (heuristic)
uint64_t class_14200fd78__vf27(struct class_14200fd78 *this, void *a2)
{
    struct s_1413bcb70_34 *v1;
    void *v2, *v8, *v9, *v11;
    uint64_t v3, v4, v5;
    int64_t v6;
    struct s_1413bcb70_35 *v7;
    uint32_t v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return 0;
    }
    sub_141374040(&shadow_1, a2);
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64);
    if ((int32_t)v1->f0xe4_32 > 1) {
        v1 = NULL;
    } else {
        EnterCriticalSection((void *)v1 + 328) /* likely */;
    }
    shadow_2 = (uint64_t)&shadow_1;
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 384);
    if (*(uint64_u *)v2 == 0) {
        v3 = 0;
    } else {
        v4 = shadow_1 & 0xfffffffffffffffc;
        v5 = sub_141375120(v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff, 5381);
        v6 = sub_1413806e0(v2, &shadow_2, *(uint64_u *)(*(uint64_u *)v2 + 8) & v5);
        if (v6 < 0) {
            v3 = 0;
        } else {
            v7 = *(ptr_u *)v2;
            if (v7 == NULL || v6 > (int64_t)v7->f0x8_64) {
                v3 = 0;
            } else {
                v3 = sub_1413bccb0((void *)v7 + ((v6 * 5 + 5) << 3), this->f0x38_64 + 48);
            }
        }
    }
    if (v1 != NULL) {
        LeaveCriticalSection((void *)v1 + 328) /* likely */;
    }
    v8 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    return v3;
}
