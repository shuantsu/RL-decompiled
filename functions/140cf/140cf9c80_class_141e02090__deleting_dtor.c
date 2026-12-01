/* class_141e02090::~class_141e02090 (deleting) @ 0x140cf9c80
 * name: class_141e02090::~class_141e02090 (deleting) (vtable); C name class_141e02090__deleting_dtor
 * 286 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf9d18 memmove (import)
 *   0x140cf9d3a sub_14030ad50
 *   0x140cf9d4d class_141dfa7f0::~class_141dfa7f0
 *   0x140cf9d6b (indirect)
 *   0x140cf9d79 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e02080 g_141e02080 stored
 *   0x141e02090 g_141e02090 stored
 *   0x14250bab0 g_14250bab0 read 8
 *   0x14250bab8 g_14250bab8 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * class: class_141e02090 (slot 0 * destructor of class_141e02090 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e02090 vtable_141e02090 [code]
 * interface:
 *   signature: i64@rax class_141e02090__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e02090; /* likely: a class, its layout is in types.h */

// 0x140cf9c80 class_141e02090__deleting_dtor (286 bytes)
// likely: the result (heuristic)
struct class_141e02090 *class_141e02090__deleting_dtor(struct class_141e02090 *this, uint8_t a2)
{
    int32_t v1, v3, v6, v8;
    void *v2, *v9;
    int64_t v4;
    uint32_t v5, v7;

    this->vt = (void *)&g_141e02090;
    v1 = *(uint32_u *)&g_14250bab8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250bab0;
        v3 = 0;
        v4 = 0;
        v5 = *(uint64_u *)v2 != (uint64_t)this;
        v6 = 0;
        do {
            v7 = v3 + 1;
            v4 = v4 + 1;
            if (v4 < v1) {
                while (v5 == (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this)) {
                    v7 = v7 + 1;
                    v4 = v4 + 1;
                    if (v4 >= v1) break;
                }
            }
            v8 = v7 - v3;
            if (v5 == 0) goto continue_b10;
            if (v6 != v3) {
                memmove(v2 + ((int64_t)v6 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v8 << 3) /* likely */;
                v2 = *(ptr_u *)&g_14250bab0;
            }
            v6 = v6 + v8;
        continue_b10:
            v3 = v7;
            v5 = v5 ^ 1;
        } while (v4 < v1);
        *(uint32_u *)&g_14250bab8 = v6;
    }
    sub_14030ad50((void *)this + 16);
    this->vt = (void *)&g_141e02080;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, this) /* likely */;
        }
    }
    return this;
}
