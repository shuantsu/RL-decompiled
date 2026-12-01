/* sub_140da42b0 @ 0x140da42b0
 * 1068 bytes, 56 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da42d6 sub_14039e7f0
 *   0x140da4318 sub_1402d7bd0
 *   0x140da4336 sub_140324c10
 *   0x140da439b sub_1402d7bd0
 *   0x140da43b9 sub_140324c10
 *   0x140da4408 sub_1402d7bd0
 *   0x140da4426 sub_140324c10
 *   0x140da4475 sub_1402d7bd0
 *   0x140da4493 sub_140324c10
 *   0x140da4514 sub_140324c10
 *   0x140da4538 memcpy (import)
 *   0x140da454d wcslen (import)
 *   0x140da456d wchar_t const* AK::StreamMgr::GetCurrentLanguage(void)
 *   0x140da4576 wcslen (import)
 *   0x140da459c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140da45b3 sub_140da41a0
 *   0x140da460b (indirect)
 *   0x140da463b sub_140396550
 *   0x140da4666 sub_140395780
 *   0x140da468f enum AKRESULT AK::StreamMgr::SetCurrentLanguage(wchar_t const*)
 *   0x140da46a2 sub_140324820
 *   0x140da46b8 sub_140324820
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x141e30270 u"Wwise bank directory not set for this platform (UAkAudioDevi..."
 *   0x141e30358 u"Engine"
 *   0x141e30368 u"Language"
 *   0x141e30380 u"AkAudio"
 *   0x141e30390 u"English(US)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142383e30 g_142383e30 read|arg 8
 *   0x142383e40 g_142383e40 read|write 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: void sub_140da42b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da42b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da42b0_0) == 120, "");

struct s_140da42b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da42b0_32) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da42b0 sub_140da42b0 (1068 bytes)
// likely: that there is no result (heuristic)
void sub_140da42b0(struct s_140da42b0_0 *a1)
{
    int32_t v1, v2, v3, v4, v8, v9, v13, v14, v18, v19, v23, v27;
    void *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v28, *v37;
    uint64_t v6, v11, v16, v21, v25, v26, v29, v30, v32, v33, v34, v38, v39;
    uint32_t v24, v35, v36;
    bool v31;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    sub_14039e7f0(&local_48);
    v1 = *(uint32_u *)local_40;
    v2 = v1 - 1;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        v3 = -(int32_t)(v1 != 0) + (v1 + 28);
        *(uint32_u *)local_40 = v3;
        v4 = *(uint32_u *)&local_40[4];
        if (v3 <= v4) {
            v5 = (void *)local_48;
        } else {
            v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
            *(uint32_u *)&local_40[4] = v6;
            v5 = (void *)local_48;
            if (v5 != NULL || (int32_t)v6 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 1), 8) /* likely */;
                local_48 = (uint64_t)v5;
            }
        }
        v7 = v5 + ((int64_t)(v1 == 0 ? v1 : v2) << 1);
        *(uint64_u *)v7 = 0x74006e006f0043;
        *(uint64_u *)(v7 + 8) = 0x5c0074006e0065;
        *(uint64_u *)(v7 + 16) = 0x73006900770057;
        *(uint64_u *)(v7 + 24) = 0x64007500410065;
        *(uint64_u *)(v7 + 32) = 0x57005c006f0069;
        *(uint64_u *)(v7 + 40) = 0x6f0064006e0069;
        *(uint64_u *)(v7 + 48) = 0x5c00730077;
    } else if (*(uint32_u *)&g_1423c1748 != 1) {
        if (*(uint32_u *)&g_1423c174c == 0) {
            v8 = -(int32_t)(v1 != 0) + (v1 + 10);
            *(uint32_u *)local_40 = v8;
            v9 = *(uint32_u *)&local_40[4];
            if (v8 <= v9) {
                v10 = (void *)local_48;
            } else {
                v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
                *(uint32_u *)&local_40[4] = v11;
                v10 = (void *)local_48;
                if (v10 != NULL || (int32_t)v11 >= 1) {
                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v10;
                }
            }
            v12 = v10 + ((int64_t)(v1 == 0 ? v1 : v2) << 1);
            *(uint64_u *)v12 = 0x6b006f006f0043;
            *(uint64_u *)(v12 + 8) = 0x43005000640065;
            *(uint32_u *)(v12 + 16) = 92;
        } else {
            v13 = -(int32_t)(v1 != 0) + (v1 + 16);
            *(uint32_u *)local_40 = v13;
            v14 = *(uint32_u *)&local_40[4];
            if (v13 <= v14) {
                v15 = (void *)local_48;
            } else {
                v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
                *(uint32_u *)&local_40[4] = v16;
                v15 = (void *)local_48;
                if (v15 != NULL || (int32_t)v16 >= 1) {
                    v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v15;
                }
            }
            v17 = v15 + ((int64_t)(v1 == 0 ? v1 : v2) << 1);
            *(uint64_u *)v17 = 0x6b006f006f0043;
            *(uint64_u *)(v17 + 8) = 0x43005000640065;
            *(uint64_u *)(v17 + 16) = 0x76007200650053;
            *(uint64_u *)(v17 + 24) = 0x5c00720065;
        }
    } else {
        v18 = -(int32_t)(v1 != 0) + (v1 + 17);
        *(uint32_u *)local_40 = v18;
        v19 = *(uint32_u *)&local_40[4];
        if (v18 <= v19) {
            v20 = (void *)local_48;
        } else {
            v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
            *(uint32_u *)&local_40[4] = v21;
            v20 = (void *)local_48;
            if (v20 != NULL || (int32_t)v21 >= 1) {
                v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
                local_48 = (uint64_t)v20;
            }
        }
        v22 = v20 + ((int64_t)(v1 == 0 ? v1 : v2) << 1);
        *(uint64_u *)v22 = 0x6b006f006f0043;
        *(uint64_u *)(v22 + 8) = 0x43005000640065;
        *(uint64_u *)(v22 + 16) = 0x73006e006f0043;
        *(uint64_u *)(v22 + 24) = 0x5c0065006c006f;
        *(uint16_u *)(v22 + 32) = 0;
    }
    v23 = *(uint32_u *)local_40;
    if ((void *)&a1->f0x68_64 == &local_48) {
        v24 = v23;
    } else {
        a1->f0x74_32 = v23;
        a1->f0x70_32 = v23;
        v25 = a1->f0x68_64;
        if (v25 != 0 || v23 >= 1) {
            v26 = sub_140324c10(v25, (uint32_t)(v23 << 1), 8) /* likely */;
            a1->f0x68_64 = v26;
            v24 = *(uint32_u *)local_40;
        } else {
            v24 = v23;
            v26 = 0;
        }
        v27 = a1->f0x70_32;
        if (v27 != 0) {
            memcpy(v26, v24 != 0 ? local_48 : (uint64_t)&g_141a682c0, (int64_t)v27 << 1) /* likely */;
            v24 = *(uint32_u *)local_40;
        }
    }
    v28 = (void *)(v24 != 0 ? local_48 : (uint64_t)&g_141a682c0);
    v29 = wcslen(v28) /* likely */;
    v30 = (uint32_t)v29 + 1;
    v31 = (uint32_t)v29 == 0;
    if (v31 || *(uint16_u *)(v28 + ((uint64_t)(uint32_t)(v29 - 1) << 1)) == 92) {
        v32 = v30;
    } else {
        v32 = (uint32_t)v29 + 2;
    }
    if (v30 + wcslen(AK__StreamMgr__GetCurrentLanguage() + 2) /* likely */ <= 259) {
        v33 = AK__MemoryMgr__Malloc(7, ((uint64_t)(uint32_t)(v32 - 1) << 1) + 16) /* likely */;
        if (v33 != 0) {
            sub_140da41a0(v33 + 8, v28, v30);
            if (!v31) {
                if (*(uint16_u *)(v28 + ((uint64_t)(uint32_t)(v29 - 1) << 1)) != 92) {
                    *(uint16_u *)(v33 + ((uint64_t)(uint32_t)v29 << 1) + 8) = 92;
                    *(uint16_u *)(v33 + (v30 << 1) + 8) = 0;
                }
            }
            *(uint64_u *)v33 = 0;
            v34 = *(uint64_u *)&g_142383e40;
            if (v34 != 0) {
                *(uint64_u *)v33 = v34;
                *(uint64_u *)&g_142383e40 = v33;
            } else {
                *(uint64_u *)&g_142383e40 = v33;
                *(uint64_u *)v33 = 0;
            }
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142383e30 + 16))(&g_142383e30, v28) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423c1778 != 0 && (v35 = a1->f0x70_32, (v35 == 0 ? 0 : v35 - 1) == 0)) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Wwise bank directory not set for this platform (UAkAudioDevice::SetBankDirectory); sealed .ebnk banks cannot load") /* likely */;
    }
    sub_140395780(&local_38, u"AkAudio", u"Language", u"Engine", 0, 1);
    v36 = *(uint32_u *)local_30;
    if ((v36 == 0 ? 0 : v36 - 1) == 0) {
        v37 = (void *)u"English(US)";
    } else {
        v37 = (void *)(v36 != 0 ? local_38 : (uint64_t)&g_141a682c0);
    }
    AK__StreamMgr__SetCurrentLanguage(v37);
    *(uint64_u *)local_30 = 0;
    v38 = local_38;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v39 = local_48;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
