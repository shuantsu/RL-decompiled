/* class_141f17d80::~class_141f17d80 @ 0x140fb9950
 * name: class_141f17d80::~class_141f17d80 (vtable); C name class_141f17d80__dtor
 * 717 bytes, 40 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb9997 EnterCriticalSection (import)
 *   0x140fb9a09 sub_140fba640
 *   0x140fb9a2a void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9a43 LeaveCriticalSection (import)
 *   0x140fb9a59 sub_1410355c0
 *   0x140fb9a6d sub_140fbec70
 *   0x140fb9a84 sub_1410355c0
 *   0x140fb9a98 sub_140fbec70
 *   0x140fb9aa7 sub_140fbda90
 *   0x140fb9add void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9af5 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9b11 sub_140fa1b30
 *   0x140fb9b5a memmove (import)
 *   0x140fb9b8a void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9ba3 sub_140fedc20
 *   0x140fb9bad sub_140fa1ef0
 *   0x140fb9bcc void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f176f8::~class_141f176f8
 * structure: 23 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f17a40 g_141f17a40 stored
 *   0x141f17cb8 g_141f17cb8 stored
 *   0x141f17ce0 g_141f17ce0 stored
 *   0x141f17d80 g_141f17d80 stored
 *   0x141f18000 g_141f18000 stored
 *   0x141f18028 g_141f18028 stored
 *   0x1425183c9 g_1425183c9 write 1
 *   0x1425183d0 g_1425183d0 read|write 8
 *   0x1425183d8 g_1425183d8 read|write 4
 *   0x1425183dc g_1425183dc write 4
 *   0x1425183e0 g_1425183e0 read|write 8
 *   0x1425183e8 g_1425183e8 read|write 4
 *   0x1425183ec g_1425183ec write 4
 *   0x1425183f0 g_1425183f0 arg
 * destructor of class_141f17d80 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f17d80__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xf0_64, f0xf8_32, f0xfc_32, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_32, f0x138_64, f0x160_64, f0x18c_8 */

// 0x140fb9950 class_141f17d80__dtor (717 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__dtor(struct class_141f17d80 *this)
{
    void *v1, *v2, *v7, *v8, *v11, *v12, *v14, *v15, *v16, *v18;
    uint64_t v3, v4, v5, v6, v9, v10;
    uint32_t v13, v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141f17d80;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_141f18000;
    v2 = (void *)this + 40;
    *(ptr_u *)v2 = (void *)&g_141f18028;
    EnterCriticalSection(&g_1425183f0) /* likely */;
    if ((this->f0x18c_8 & 0x40) != 0) {
        v3 = *(uint64_u *)&g_1425183d0;
        v4 = *(uint32_u *)&g_1425183d8;
        v5 = (v4 << 3) + v3;
        if (v3 != v5) {
            while (*(uint64_u *)v3 != (uint64_t)this) {
                v3 = v3 + 8;
                if (v3 == v5) goto L_b9;
            }
            v6 = v5 - 8;
            if (v3 < v6) {
                *(uint64_u *)v3 = *(uint64_u *)v6;
                v4 = *(uint32_u *)&g_1425183d8;
            }
            *(uint32_u *)&g_1425183d8 = (uint32_t)v4 - 1;
        }
    L_b9:
        this->f0x18c_8 = this->f0x18c_8 & 0xbf;
        sub_140fba640(this);
        if (*(uint32_u *)&g_1425183d8 == 0) {
            if (*(uint64_u *)&g_1425183d0 != 0) {
                *(uint32_u *)&g_1425183d8 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)&g_1425183d0 = 0;
                *(uint32_u *)&g_1425183dc = 0;
            }
        }
    }
    LeaveCriticalSection(&g_1425183f0) /* likely */;
    v7 = (void *)this->f0x138_64;
    while (v7 != NULL) {
        sub_1410355c0(v7 + 16);
        v7 = *(ptr_u *)v7;
    }
    sub_140fbec70((void *)this + 312);
    v8 = (void *)this->f0x160_64;
    while (v8 != NULL) {
        sub_1410355c0(v8 + 16);
        v8 = *(ptr_u *)v8;
    }
    sub_140fbec70((void *)this + 352);
    sub_140fbda90((void *)this + 272);
    v9 = this->f0x120_64;
    while (v9 != 0) {
        v10 = this->f0x128_64;
        v11 = *(ptr_u *)v9;
        if (v9 < v10 || v9 >= ((uint64_t)this->f0x130_32 << 5) + v10) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v9 = (uint64_t)v11;
    }
    if (this->f0x128_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x130_32 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    sub_140fa1b30(shadow_0);
    v12 = *(ptr_u *)&g_1425183e0;
    v13 = *(uint32_u *)&g_1425183e8;
    v14 = v12 + ((uint64_t)v13 << 3);
    if (v12 != v14) {
        v15 = v12;
        while (*(uint64_u *)v15 != (uint64_t)this) {
            v15 = v15 + 8;
            if (v15 == v14) goto L_b35;
        }
        v16 = v12 + ((uint64_t)(v13 - 1) << 3);
        if ((uint64_t)v15 >= (uint64_t)v16) {
            v17 = v13;
        } else {
            memmove(v15, v15 + 8, (uint32_t)((uint64_t)v16 - (uint64_t)v15) & 0xfffffff8, v12) /* likely */;
            v17 = *(uint32_u *)&g_1425183e8;
            v12 = *(ptr_u *)&g_1425183e0;
        }
        *(uint32_u *)&g_1425183e8 = v17 - 1;
        if (v17 == 1) {
            if (v12 != NULL) {
                *(uint32_u *)&g_1425183e8 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)&g_1425183e0 = 0;
                *(uint32_u *)&g_1425183ec = 0;
            }
            *(uint8_t *)&g_1425183c9 = 0;
            sub_140fedc20();
        }
    }
L_b35:
    sub_140fa1ef0(shadow_0) /* likely */;
    v18 = (void *)this->f0xf0_64;
    if (v18 != NULL) {
        this->f0xf8_32 = 0;
        if ((uint64_t)this + 232 != (uint64_t)v18) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        this->f0xf0_64 = 0;
        this->f0xfc_32 = 0;
    }
    this->vt = (void *)&g_141f17a40;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    *(ptr_u *)v1 = (void *)&g_141f17cb8;
    *(ptr_u *)v2 = (void *)&g_141f17ce0;
    class_141f176f8__dtor((struct class_141f176f8 *)this); return;
}
