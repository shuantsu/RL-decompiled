/* enum AKRESULT AK::SoundEngine::GetDeviceList(unsigned int, unsigned int&, struct AkDeviceDescription*) @ 0x140f94a40
 * name: ?GetDeviceList@SoundEngine@AK@@YA?AW4AKRESULT@@IAEAIPEAUAkDeviceDescription@@@Z (symbol); C name AK__SoundEngine__GetDeviceList_unsigned_int_unsigned_int_ref_struct_AkDeviceDescription_ptr
 * 398 bytes, 32 blocks, 109 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94b02 EnterCriticalSection (import)
 *   0x140f94b19 LeaveCriticalSection (import)
 *   0x140f94b4e LeaveCriticalSection (import)
 *   0x140f94b75 SetEvent (import)
 *   0x140f94b95 (indirect)
 *   0x140f94bae enum AKRESULT AK::SoundEngine::GetDeviceList(unsigned int, unsigned int, unsigned int&, struct AkDeviceDescription*)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetDeviceList_unsigned_int_unsigned_int_ref_struct_AkDeviceDescription_ptr(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f94a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94a40_32) == 1044, "");

struct s_140f94a40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f94a40_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94a40_33) == 52, "");

// 0x140f94a40 AK__SoundEngine__GetDeviceList_unsigned_int_unsigned_int_ref_struct_AkDeviceDescription_ptr (398 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetDeviceList_unsigned_int_unsigned_int_ref_struct_AkDeviceDescription_ptr(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_140f94a40_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v13, v14;
    struct s_140f94a40_33 *v6;
    uint64_t v8, v15;
    bool v11;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 == 0) {
        return 14;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x3c8_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 976;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x3c8_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x3c8_32;
            v1->f0x3c8_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x410_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x408_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140f94a40_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x3c8_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 976) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x3c8_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x3c8_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x3c8_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 976) /* likely */;
                goto L_b23;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x3f8_32 >= 1) {
            SetEvent(v1->f0x400_64) /* likely */;
        }
    }
L_b23:
    if (v6 != NULL) {
        v13 = v6->f0x30_32;
        v14 = v6->f0x14_32;
        v6->f0x14_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
        }
        v15 = AK__SoundEngine__GetDeviceList_hb072af42((v13 >> 4) & 0xfff, v13 >> 16, a2, a3);
    } else {
        v15 = 15;
    }
    return v15;
}
