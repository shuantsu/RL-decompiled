/* class_141f1be08::vf4 @ 0x141015360
 * name: class_141f1be08::vf4 (vtable); C name class_141f1be08__vf4
 * 344 bytes, 14 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101539c void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x1410153b9 memcpy (import)
 *   0x1410153d5 memcpy (import)
 *   0x1410153f0 void AK::MemoryMgr::Free(int, void*)
 *   0x141015428 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141015441 memcpy (import)
 *   0x14101545d memcpy (import)
 *   0x141015482 void AK::MemoryMgr::Free(int, void*)
 *   0x14101549f sub_141010f80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1be08 (slot 4, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 4 of 0x141f1be08 vtable_141f1be08 [code]
 *   slot 4 of 0x141f1be48 vtable_141f1be48 [code]
 *   slot 4 of 0x141f1be88 vtable_141f1be88 [code]
 *   slot 4 of 0x141f1bec8 vtable_141f1bec8 [code]
 * interface:
 *   signature: i32@rax class_141f1be08__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015360_1) == 5, "");

struct class_141f1be08; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64 */

// 0x141015360 class_141f1be08__vf4 (344 bytes)
// likely: the result (heuristic)
int32_t class_141f1be08__vf4(struct class_141f1be08 *this, struct s_141015360_1 *a2, uint32_t a3)
{
    uint8_t v1, v9;
    void *v2, *v4, *v8, *v10, *v15;
    uint64_t v3, v5, v6, v7, v11, v12, v13, v14, v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2->f0x4_8;
    v2 = (void *)a2 + 5;
    v3 = this->f0x80_64;
    if (v1 == 0) {
        if (v3 == 0) {
            v4 = v2;
        } else {
            AK__MemoryMgr__Free(0) /* likely */;
            this->f0x80_64 = 0;
            v4 = v2;
        }
    } else {
        v5 = (uint32_t)((uint64_t)v1 + 4) & 0xfffffffc;
        v6 = (uint64_t)v1 << 2;
        v7 = AK__MemoryMgr__Realloc(0, v3, v5 + v6) /* likely */;
        if (v7 == 0) {
            return 2;
        }
        *(uint8_t *)v7 = v1;
        memcpy(v7 + 1, v2, v1) /* likely */;
        v8 = v2 + v1;
        memcpy(v5 + v7, v8, v6) /* likely */;
        this->f0x80_64 = v7;
        v2 = v8 + v6;
        v4 = v2;
    }
    v9 = *(uint8_t *)v2;
    v10 = v4 + 1;
    v11 = this->f0x88_64;
    shadow_1 = (uint64_t)v10;
    if (v9 == 0) {
        if (v11 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
            this->f0x88_64 = 0;
        }
    } else {
        v12 = (uint32_t)((uint64_t)v9 + 4) & 0xfffffffc;
        v13 = (uint64_t)v9 << 3;
        v14 = AK__MemoryMgr__Realloc(0, v11, v12 + v13) /* likely */;
        if (v14 == 0) {
            return 2;
        }
        *(uint8_t *)v14 = v9;
        memcpy(v14 + 1, v10, v9) /* likely */;
        v15 = v10 + v9;
        memcpy(v12 + v14, v15, v13) /* likely */;
        this->f0x88_64 = v14;
        shadow_1 = v13 + (uint64_t)v15;
    }
    v16 = sub_141010f80(&shadow_1, &shadow_2, this);
    return v16;
}
